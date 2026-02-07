
#include <vector>
#include <cstdlib> 
#include <ctime> 
#include "SortAlgorithm.h"

#include <iostream>
using namespace std;
template <typename type>
void display(type* arr, int n)
{
    for (int i = 0; i < n; i++)
        std::cout << arr[i] << ' ';
    std::cout << std::endl;
}
int main() {
    srand(time(0)); // 设置随机种子

    int* arr = new int[10];
    for (int i = 0; i < 10; ++i) {
        arr[i] = rand() % 100; // 随机生成0到99之间的数
    }

    cout << "Original array: ";
    display(arr,10);

    int* arrInsert = new int[10];
    for (int i = 0; i < 10; i++)arrInsert[i] = arr[i];
    InsertSort(arrInsert,10);
    cout << "After InsertSort: ";
    display(arrInsert,10);

    int* arrBubble = new int[10];
    for (int i = 0; i < 10; i++)arrBubble[i] = arr[i];
    BubbleSort(arrBubble, 10);
    cout << "After BubbleSort: ";
    display(arrBubble, 10);

    int* arrQuick = new int[10];
    for (int i = 0; i < 10; i++)arrQuick[i] = arr[i];
    QuickSort(arrQuick, 10);
    std::cout << "After QuickSort: ";
    display(arrQuick,10);

    // 测试选择排序
    int* arrSelect = new int[10];
    for (int i = 0; i < 10; i++)arrSelect[i] = arr[i];
    SelectSort(arrSelect, 10);
    std::cout << "After SelectSort: ";
    display(arrSelect,10);

    return 0;
}