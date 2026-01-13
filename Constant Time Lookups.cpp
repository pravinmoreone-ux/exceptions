//
// Created by PravinMore on 13/01/2026.
//

#include <iostream>
#include <vector>

void Insert(std::vector<int>& A,int Value) {
    A[Value]= Value;
}

int main() {
    std::vector<int> Array;
    Array.resize(100);
    Insert(Array,42);

    std::cout << "Value at index 42: " << Array[42] << '\n';
}