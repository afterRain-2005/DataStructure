//. 为 CStu 类增加一个成员函数 string str()，其功能是以字符串形式合
//理描述类实例的“值”；对 CStu 类重载“ << ”运算符，使得学生对象可以通过
//“cout << ”输出到控制台。创建项目 ex2p6 测试两项功能。
#include"../dsa/framework.h"
#include<iostream>
using namespace std;
int main() {
    CStu stu(1, "Alice",18,100);
    string s = stu.str();
    cout << s<< endl;
    cout << stu;
    return 0;
}
