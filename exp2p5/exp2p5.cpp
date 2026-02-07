//. 创建项目 ex2p5，在 main 函数中分别定义一个 int 数组和一个 CStu 类
//型数组（均具有 5 个元素），分别为两个数组赋值，分别输出两个数组相应的值。
//加深对 C++中标量类型和复合类型变量 / 数组不同特性的认识和正确应用。
#include"../dsa/framework.h"
#include <iostream>
using namespace std;
int main() {
    int intArray[5] = { 1, 2, 3, 4, 5 };
    CStu stuArray[5] = {
        CStu(1, "Alice"),
        CStu(2, "Bob"),
        CStu(3, "Charlie"),
        CStu(4, "David"),
        CStu(5, "Eve")
    };

    cout << "Int Array: ";
    for (int i = 0; i < 5; i++) {
        cout << intArray[i] << " ";
    }
    cout << endl;

    cout << "CStu Array: ";
    for (int i = 0; i < 5; i++) {
        cout << stuArray[i].id() << " " << stuArray[i].name() << "; ";
    }
    cout << endl;

    return 0;
}

