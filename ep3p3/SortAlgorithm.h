#pragma once
#define WIN32_LEAN_AND_MEAN             // 从 Windows 头文件中排除极少使用的内容
#include <iostream>
#include<algorithm>
template <typename T>
void InsertSort(T* items, int len);

template <typename T>
void QuickSort(T* items, int len);

template <typename T>
void QuickSort(T* items, int nLower, int nUpper);

template <typename T>
void BubbleSort(T* items, int len);

template <typename T>
void SelectSort(T* items, int len);
// 插入排序
template <typename T>
void InsertSort(T* items, int len) {
    for (int i = 1; i < len; ++i) {
        T tmp = items[i];
        int j = i;
        while (j > 0 && items[j - 1] > tmp) {
            items[j] = items[j - 1];
            --j;
        }
        items[j] = tmp;
    }
}

// 快速排序的分区函数
template <typename T>
int Partition(T* items, int nLower, int nUpper) {
    T pivot = items[nLower];
    int nLeft = nLower + 1;
    int nRight = nUpper;

    while (true) {
        while (nLeft <= nRight && items[nLeft] <= pivot) ++nLeft;
        while (nLeft <= nRight && items[nRight] >= pivot) --nRight;
        if (nLeft > nRight) break;
        std::swap(items[nLeft], items[nRight]);
    }

    std::swap(items[nLower], items[nRight]);
    return nRight;
}

// 快速排序
template <typename T>
void QuickSort(T* items, int nLower, int nUpper) {
    if (nLower < nUpper) {
        int nSplit = Partition(items, nLower, nUpper);
        QuickSort(items, nLower, nSplit - 1);
        QuickSort(items, nSplit + 1, nUpper);
    }
}
template <typename T>
void QuickSort(T* items, int len) {
    QuickSort(items, 0, len - 1);
}



// 冒泡排序
template <typename T>
void BubbleSort(T* items, int len) {
    for (int i = 0; i < len - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < len - 1 - i; ++j) {
            if (items[j] > items[j + 1]) {
                std::swap(items[j], items[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break; // 如果没有发生交换，说明数组已经有序
    }
}

// 选择排序
template <typename T>
void SelectSort(T* items, int len) {
    for (int i = 0; i < len - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < len; ++j) {
            if (items[j] < items[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            std::swap(items[i], items[minIndex]);
        }
    }
}

template void InsertSort<int>(int* items, int len);
template void QuickSort<int>(int* items, int len);
template void BubbleSort<int>(int* items, int len);
template void SelectSort<int>(int* items, int len);