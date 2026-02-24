// Домашнее задание №3(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

void merge_sort(int* arr, int size)
{
    
    if (size <= 1)
        return;

    int left = 0;
    int right = size - 1;
    int mid = (left + right) / 2;          
    int n1 = mid - left + 1;               
    int n2 = right - mid;                 

    
    int* L = new int[n1];
    int* R = new int[n2];

  
    for (int i = 0; i < n1; ++i)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; ++j)
        R[j] = arr[mid + 1 + j];


    merge_sort(L, n1);
    merge_sort(R, n2);

    
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)             
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            ++i;
        }
           
        else
        {
            arr[k] = R[j];
            ++j;
        }
        ++k;
    }

    
    while (i < n1) {
        arr[k] = L[i];
        ++i;
        ++k;
    }

    
    while (j < n2) {
        arr[k] = R[j];
        ++j;
        ++k;
    }

   
    delete[] L;
    delete[] R;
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
    merge_sort(arr1, size1);
    std::cout << "Sorted array: ";
    printArray(arr1, size1);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr2, size2);
    merge_sort(arr2, size2);
    std::cout << "Sorted array: ";
    printArray(arr2, size2);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr3, size3);
    merge_sort(arr3, size3);
    std::cout << "Sorted array: ";
    printArray(arr3, size3);

    return 0;
}