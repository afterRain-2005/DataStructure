//3. 创建项目 ex2p3，为该项目添加对 dsa 类库项目的引用，在 main 函数
//中利用 vector 模板类定义和初始化一个类 CStu 类型的线性表实例，在表中添加
//（push_back）和插入（insert）若干新（学生）元素，循环遍历线性表对象, 说
//明与任务 2 主要特性上的异同。
//
#include <iostream>
#include <vector>
#include "../dsa/framework.h"  
using namespace std;

int main() {

    vector<CStu> students;

    students.push_back(CStu(1, "Alice", 20.5f, 88.75));
    students.push_back(CStu(2, "Bob", 21.0f, 90.5));
    students.push_back(CStu(3, "Charlie", 19.7f, 78.25));

    students.insert(students.begin() + 1, CStu(4, "David", 22.0f, 85.0)); // 在索引 1 处插入

    cout << "Student List:" << endl;
    for (const auto& student : students) {
        cout << "ID: " << student.id()
            << ", Name: " << student.name()
            << ", Age: " << student.age()
            << ", Score: " << student.score() << endl;
    }

    return 0;
}
