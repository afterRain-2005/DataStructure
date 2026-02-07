//.创建项目 ex2p2，在 main 函数中利用 vector 模板类定义和初始化一个
//int 类型的线性表，在表中添加（push_back）和插入（insert）若干新元素，循
//环遍历线性表对象, 说明线性表与数组主要特性上的异同。认识和使用 vector
//泛型集合类。

#include<vector>
#include<iostream>
using namespace std;
struct Student {
	int id;
	string name;
	float age;
	double score;
};
int main()
{
	vector<int> list;
	list.push_back(1);
	list.push_back(2);
	list.push_back(3);
	list.push_back(4);
	for (auto v : list)
		cout << v << endl;
	list.insert(list.begin() + 1, 2);
	for (auto v : list)
		cout << v << endl;
	return 0;
}

