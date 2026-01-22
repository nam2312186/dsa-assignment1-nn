# DSA Assignment 1 - Neural Network với Linked List

## Mô tả dự án
Bài tập lớn môn Cấu trúc Dữ liệu & Giải thuật, xây dựng framework Neural Network đơn giản sử dụng cấu trúc dữ liệu tự implement.

## Cấu trúc chính

### 1. Data Structures (`include/list/`)
- **DLinkedList**: Danh sách liên kết kép ✅
- **XArrayList**: Mảng động ✅
- Hỗ trợ Iterator, template, function pointers

### 2. Neural Network (`include/ann/`, `src/ann/`)

#### Dataset & DataLoader ✅
- **TensorDataset**: Lưu trữ data + label
- **DataLoader**: Chia batch, shuffle, iteration

#### Layers (cần hoàn thành ⚠️)
- **FCLayer**: Fully Connected Layer
- **ReLU**: Activation function
- **Softmax**: Output activation
- **BaseModel**: Quản lý layers bằng DLinkedList

## TODO - Cần implement

```cpp
// BaseModel.cpp
BaseModel::BaseModel(Layer** seq, int size)  // Khởi tạo model từ mảng layers
BaseModel::predict(X)                         // Forward propagation

// FCLayer.cpp
FCLayer::init_weights()                       // Khởi tạo W, b ngẫu nhiên
FCLayer::forward(X)                           // Y = X·W^T + b
FCLayer::fromPretrained(filename)             // Load weights từ file

// ReLU.cpp & Softmax.cpp
forward(X)                                    // Implement activation functions
```

## Thư viện
- **xtensor**: Scientific computing (như NumPy)
- **xtensor-blas**: Linear algebra operations

## Build & Run
```bash
g++ -std=c++17 -I./include main.cpp src/ann/*.cpp -o main
./main
```

## Kiến thức áp dụng
- Template programming
- Doubly Linked List
- Iterator pattern
- Neural Network forward pass
- Tensor operations
