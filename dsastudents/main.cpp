#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include "list/listheader.h"



//add
#include"list/DLinkedListDemo.h"
#include "list/XArrayListDemo.h"
#include "ann/DataLoaderDemo.h"


#include "ann/funtions.h"
#include "ann/xtensor_lib.h"
#include "ann/dataset.h"
#include "ann/dataloader.h"
#include "src\ann/xtensor_lib.cpp"

using namespace std;


// int main(int argc, char** argv) {
//    cout<<"DataLoaderDemo"<<endl;
//    case_data_wo_label_1();
//    cout<<"-------------"<<endl;
//   // case_data_wi_label_1();
//    cout<<"-------------"<<endl;
//    //case_batch_larger_nsamples();






// // int nsamples = 100;
// // xt::xarray <double > X = xt:: random ::randn <double >({ nsamples , 10});
// // xt::xarray <double > T = xt:: random ::randn <double >({ nsamples , 5});
// // TensorDataset <double , double > ds(X, T);


// // DataLoader <double , double > loader (&ds, 30, true , false);
// // for(auto batch: loader){
// //  cout<<xt::adapt(batch.getData().shape())<<endl;
// // cout<<xt::adapt(batch.getLabel().shape())<<endl;


// // //  cout << shape2str(static_cast<unsigned long>(bactch.getData ().shape ())) << endl;
// // //  cout << shape2str(batch.getLabel ().shape ()) << endl;
// // }

// // int nsamples = 100;
// //     xt ::xarray<double> X = xt ::random ::randn<double>({nsamples, 10});
// //     xt ::xarray<double> T = xt ::random ::randn<double>({nsamples, 5});

// //     TensorDataset<double, double> ds(X, T);
// //     DataLoader<double, double> loader(&ds, 30, true, false);
// //     int cnt = 1;
// //     for (auto batch : loader)
// //     {
// //         cout << "batch->data:" << cnt << endl;
// //         cout << batch.getData()
// //              << endl;
// //         cout << "batch->label:" << cnt << endl;
// //         cout << batch.getLabel()
// //              << endl;
// //         cout << "shape:" << cnt << endl;
// //         auto shp = batch.getData().shape();
// //         for (auto dim : shp)
// //             cout << dim << ' ';
// //         cout << endl;
// //         cnt++;
// //         // cout << shape2str(batch.getData().shape()) << endl;
// //         // cout << shape2str(batch.getLabel().shape()) << endl;
// //     }



//     // int nsamples = 100;
//     // xt::xarray<double> X = xt::random::randn<double>({nsamples, 10});
//     // xt::xarray<double> T = xt::random::randn<double>({nsamples, 5});

//     // TensorDataset<double, double> ds(X, T);
//     // DataLoader<double, double> loader(&ds, 30, true, false);

//     // // Kiểm tra số lượng batch
//     // int expected_batches = (nsamples + 30 - 1) / 30;
//     // int actual_batches = 0;

//     // int cnt = 1;
//     // for (auto batch : loader) {
//     //     cout << "batch->data:" << cnt << endl;
//     //     cout << batch.getData() << endl;
//     //     cout << "batch->label:" << cnt << endl;
//     //     cout << batch.getLabel() << endl;

//     //     // Kiểm tra kích thước của dữ liệu và nhãn
//     //     auto data_shape = batch.getData().shape();
//     //     auto label_shape = batch.getLabel().shape();
//     //     cout << "shape:" << cnt << endl;
//     //     for (auto dim : data_shape)
//     //         cout << dim << ' ';
//     //     cout << endl;
//     //     for (auto dim : label_shape)
//     //         cout << dim << ' ';
//     //     cout << endl;

//     //     // Kiểm tra nội dung của dữ liệu và nhãn (in ra một phần)
//     //     cout << "First element of data: " << batch.getData()(0, 0) << endl; // Sửa lỗi cú pháp ở đây
//     //     cout << "First element of label: " << batch.getLabel()(0, 0) << endl; // Sửa lỗi cú pháp ở đây

//     //     cnt++;
//     //     actual_batches++;
//     // }

//     // // Kiểm tra số lượng batch
//     // if (actual_batches == expected_batches) {
//     //     cout << "Number of batches is correct: " << actual_batches << endl;
//     // } else {
//     //     cout << "Number of batches is incorrect: " << actual_batches << " (expected " << expected_batches << ")" << endl;
//     // }



//  return 0;

// }

