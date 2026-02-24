// Домашнее задание № 3(задание 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
void quickSortRecursive(int* arr, int left, int right) {
    if (left >= right) return; 

    
    int pivot = arr[left + (right - left) / 2];
    int i = left - 1;
    int j = right + 1;

    while (true) {
        
        do {
            i++;
        } while (arr[i] < pivot);

       
        do {
            j--;
        } while (arr[j] > pivot);

       
        if (i >= j) break;

       
        std::swap(arr[i], arr[j]);
    }

    
    quickSortRecursive(arr, left, j);
    quickSortRecursive(arr, j + 1, right);
}


void quick_sort(int* arr, int size) {
    if (size <= 1) return;
    quickSortRecursive(arr, 0, size - 1);
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; ++i)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}

int main()
{
    int arr1[] = { 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    int arr2[] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    int arr3[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    std::cout << "Source array: ";
    printArray(arr1, size1);
    quick_sort(arr1, size1);
    std::cout << "Sorted array: ";
    printArray(arr1, size1);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr2, size2);
    quick_sort(arr2, size2);
    std::cout << "Sorted array: ";
    printArray(arr2, size2);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr3, size3);
    quick_sort(arr3, size3);
    std::cout << "Sorted array: ";
    printArray(arr3, size3);

    return 0;
    
}


