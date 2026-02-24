// Домашнее задание №3(задание 3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

int Max(int* arr, int size)
{
    
    int max = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (max < arr[i])
            max = arr[i];
    }
    return max;
}

int Min(int* arr, int size)
{
    int min = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (min > arr[i])
            min = arr[i];
    }
    return min;
}

void count_sort(int* arr, int size)
{
    
    int max_val = Max(arr, size);
    int min_val = Min(arr, size);
    int k = max_val - min_val + 1;   

  
    int* count = new int[k]();

    
    for (int j = 0; j < size; j++)
    {
        int idx = arr[j] - min_val;  
        count[idx]++;
    }

 
    int* count_new = new int[k];
    count_new[0] = count[0];
    for (int j = 1; j < k; j++)
    {
        count_new[j] = count[j] + count_new[j - 1];
    }

   
    int* result_arr = new int[size];   

    
    for (int p = size - 1; p >= 0; p--)
    {
        int idx = arr[p] - min_val;
        int pos = count_new[idx] - 1;   
        result_arr[pos] = arr[p];
        count_new[idx]--;               
    }

 
    for (int i = 0; i < size; i++)
    {
        arr[i] = result_arr[i];
    }

   
    delete[] count;
    delete[] count_new;
    delete[] result_arr;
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
    count_sort(arr1, size1);
    std::cout << "Sorted array: ";
    printArray(arr1, size1);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr2, size2);
    count_sort(arr2, size2);
    std::cout << "Sorted array: ";
    printArray(arr2, size2);
    std::cout << std::endl;

    std::cout << "Source array: ";
    printArray(arr3, size3);
    count_sort(arr3, size3);
    std::cout << "Sorted array: ";
    printArray(arr3, size3);

    return 0;
}


