//5. 创建项目ex1p5，在main 函数中利用vector 模板类定义和初始化一个
//int 类型的线性表，在表中添加（push_back）和插入（insert）若干新元素；定
//义一个Student 结构（具有int id, string name, float age, double score
//等字段）或CStu 类，利用vector 定义和初始化一个Student 类型的线性表，在
//表中添加（push_back）和插入（insert）新的元素。将Student 类型模块化调
//整到dsa 项目。认识和使用vector 泛型集合类。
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
	for(auto v:list)
		cout <<v<<endl;
	list.insert(list.begin() + 1, 2);
	for (auto v : list)
		cout << v << endl;
	vector<Student> StuList{ {1,"LiuYiwei",19,100},{0,"ZhangEnqi",18,100} };
	Student Student3 = { 2,"Laopo",18,99 };
	StuList.push_back(Student3);
	StuList.insert(StuList.begin() + 1, Student3);
	return 0;
}

