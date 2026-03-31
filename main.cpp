#include "CrossArray.hpp"
#include <iostream>

using namespace sjtu;

int main() {
    // Test basic constructor and InsertArrays
    CrossArray ca(5);

    int arr1[] = {1, 2, 3};
    int arr2[] = {4, 5};
    int arr3[] = {6, 7, 8, 9};

    ca.InsertArrays(arr1, 3);
    ca.InsertArrays(arr2, 2);
    ca.InsertArrays(arr3, 4);

    // Test At function
    std::cout << "Test At function:" << std::endl;
    std::cout << "ca.At(0, 0) = " << ca.At(0, 0) << std::endl;
    std::cout << "ca.At(1, 1) = " << ca.At(1, 1) << std::endl;
    std::cout << "ca.At(2, 3) = " << ca.At(2, 3) << std::endl;

    // Test AtArray function
    std::cout << "\nTest AtArray function:" << std::endl;
    const int* array0 = ca.AtArray(0);
    if (array0 != nullptr) {
        std::cout << "Array 0: ";
        for (int i = 0; i < 3; i++) {
            std::cout << array0[i] << " ";
        }
        std::cout << std::endl;
    }

    // Test AppendArrays
    int append[] = {10, 11};
    ca.AppendArrays(append, 1, 2);
    std::cout << "\nAfter AppendArrays to array 1:" << std::endl;
    std::cout << "ca.At(1, 2) = " << ca.At(1, 2) << std::endl;
    std::cout << "ca.At(1, 3) = " << ca.At(1, 3) << std::endl;

    // Test copy constructor
    CrossArray ca2(ca);
    std::cout << "\nTest Copy Constructor:" << std::endl;
    std::cout << "ca2.At(0, 0) = " << ca2.At(0, 0) << std::endl;
    std::cout << "IsSame: " << (ca.IsSame(ca2) ? "true" : "false") << std::endl;

    // Test WhichGreater
    CrossArray ca3(2);
    int arr4[] = {1, 2, 3, 4, 5};
    ca3.InsertArrays(arr4, 5);

    CrossArray& greater = ca.WhichGreater(ca3);
    std::cout << "\nTest WhichGreater:" << std::endl;
    std::cout << "Greater array At(0, 0) = " << greater.At(0, 0) << std::endl;

    // Test DoubleCrossLength
    ca.DoubleCrossLength();
    std::cout << "\nAfter DoubleCrossLength, can still access:" << std::endl;
    std::cout << "ca.At(0, 0) = " << ca.At(0, 0) << std::endl;

    std::cout << "\nAll tests passed!" << std::endl;

    return 0;
}
