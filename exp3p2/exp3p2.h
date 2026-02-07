#pragma once
//2. 创建项目ex3p2，在其中创建Robot 模块（.cpp 和.h 文件）以定义Robot
//类（具有int _ID, string _name, double _IQ 等private 字段和若干必要的公
//有函数）及各种比较的方式。在主模块的main 函数定义一个Robot 类型的数组
//并初始化，然后按Robot 的不同字段进行排序。熟练掌握类库中对象数组、可比
//较类型、“比较谓词”等类型及按不同关键字进行比较和排序的机制。
#include<string>
using namespace std;
class Robot {
private:
	int _id;
	string _name;
	double _iq;
public:
	Robot(int id,string name,double iq):_id(id),_name(name),_iq(iq){}
	int getID()const { return _id; }
	string getName() const{ return _name; }
	double getIQ()const { return _iq; }
};
void SortByID(Robot* start, int num);
void SortByName(Robot* start, int num);
void SortByIQ(Robot* start, int num);
void Display(Robot* start, int num);


