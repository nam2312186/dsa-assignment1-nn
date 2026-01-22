/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/file.h to edit this template
 */

/* 
 * File:   dataloader.h
 * Author: ltsach
 *
 * Created on September 2, 2024, 4:01 PM
 */

#ifndef DATALOADER_H
#define DATALOADER_H
#include "ann/xtensor_lib.h"
#include "ann/dataset.h"

template<typename DType, typename LType>
class DataLoader {
public:
    class Iterator;
private:
    Dataset<DType, LType>* ptr_dataset;
    int batch_size;
    bool shuffle;
    bool drop_last;
    /*TODO: add more member variables to support the iteration*/
    int m_seed;
    xt::xarray<unsigned long> indices;
    int num_batches;

public:
    DataLoader(Dataset<DType, LType>* ptr_dataset, int batch_size, bool shuffle = true, bool drop_last = false, int seed = -1)
     {
        /*TODO: Add your code to do the initialization */
         this->ptr_dataset = ptr_dataset;
         this->batch_size = batch_size;
         this->shuffle = shuffle;
        this->drop_last = drop_last;
        this->m_seed = seed;

        num_batches = ptr_dataset->len() / batch_size;
        indices = xt::arange<unsigned long>(ptr_dataset->len());
         if (shuffle) {
             if (seed >= 0) {
                 xt::random::seed(m_seed); 
             }
             xt::random::shuffle(indices);
         }
    }

    virtual ~DataLoader() {}
   /////////////////////////////////////////////////////////////////////////
   // The section for supporting the iteration and for-each to DataLoader //
   /// START: Section                                                     //
   /////////////////////////////////////////////////////////////////////////
   /*TODO: Add your code here to support iteration on batch*/
    class Iterator {
    private:
        DataLoader* dataloader;
        int batch_index;

    public:
        Iterator(DataLoader* dataloader, int batch_index) 
            : dataloader(dataloader), batch_index(batch_index) {}

        bool operator!=(const Iterator& other) const {
            return batch_index != other.batch_index;
        }

        Iterator& operator++() {
            batch_index++;
            return *this;
        }

        Iterator operator++(int) {
            Iterator tmp = *this;
            batch_index++;
            return tmp;
        }

        Batch<DType, LType> operator*() {
            return dataloader->get_batch(batch_index);
        }
    };

    Iterator begin() {
        return Iterator(this, 0);
    }

    Iterator end() {
        return Iterator(this, num_batches);
    }

    Batch<DType, LType> get_batch(int batch_index) {
        if (batch_index >= num_batches) {
            throw std::out_of_range("Batch index out of range");
        }

        int start_index = batch_index * batch_size;
        int end_index = std::min(start_index + batch_size, ptr_dataset->len());

        if (batch_index == num_batches - 1 && !drop_last) {
            end_index = ptr_dataset->len();
        }

        if (start_index >= ptr_dataset->len() || end_index > ptr_dataset->len()) {
            throw std::out_of_range("Batch index out of range");
        }

        xt::svector<unsigned long> data_shape = ptr_dataset->get_data_shape();
        xt::svector<unsigned long> label_shape = ptr_dataset->get_label_shape();

        data_shape[0] = end_index - start_index;
        if (!label_shape.empty()) {
            label_shape[0] = end_index - start_index;
        }

        xt::xarray<DType> batch_data = xt::empty<DType>(data_shape);
        xt::xarray<LType> batch_label;

        if (!label_shape.empty()) {
            batch_label = xt::empty<LType>(label_shape);
        }

        for (int i = start_index; i < end_index; ++i) {
            DataLabel<DType, LType> data_label = ptr_dataset->getitem(indices[i]);

            xt::view(batch_data, i - start_index, xt::all()) = data_label.getData();
            if (!label_shape.empty()) {
                xt::view(batch_label, i - start_index, xt::all()) = data_label.getLabel();
            }
        }
        return Batch<DType, LType>(batch_data, batch_label);
    }
    
     
    /////////////////////////////////////////////////////////////////////////
    // The section for supporting the iteration and for-each to DataLoader //
    /// END: Section                                                       //
    /////////////////////////////////////////////////////////////////////////
};

#endif /* DATALOADER_H */