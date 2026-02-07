//2. 创建项目ex3p2，在其中创建Robot 模块（.cpp 和.h 文件）以定义Robot
//类（具有int _ID, string _name, double _IQ 等private 字段和若干必要的公
//有函数）及各种比较的方式。在主模块的main 函数定义一个Robot 类型的数组
//并初始化，然后按Robot 的不同字段进行排序。熟练掌握类库中对象数组、可比
//较类型、“比较谓词”等类型及按不同关键字进行比较和排序的机制。
#include"exp3p2.h"
#include <iostream>
#include <algorithm> 
using namespace std;

void SortByID(Robot* start, int num)
{
    sort(start, start + num, [](const Robot& a, const Robot& b) 
        {
        return a.getID() < b.getID();
        });
}

void SortByName(Robot* start, int num) {
    sort(start, start + num, [](const Robot& a, const Robot& b) 
        {
        return a.getName() < b.getName();
        });
}

void SortByIQ(Robot* start, int num) {
    sort(start, start + num, [](const Robot& a, const Robot& b) {
        return a.getIQ() < b.getIQ();
        });
}

void Display(Robot* start, int num) {
    for (int i = 0; i < num; i++) {
        cout << "ID: " << start[i].getID()
            << ", Name: " << start[i].getName()
            << ", IQ: " << start[i].getIQ() << endl;
    }
}



