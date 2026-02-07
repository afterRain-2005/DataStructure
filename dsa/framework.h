#pragma once
#define WIN32_LEAN_AND_MEAN             // 从 Windows 头文件中排除极少使用的内容
#include<string>
#include<iostream>
using namespace std;
class CStu
{
private:
	int _id;
	string _name;
	float _age;
	double _score;
public:
	CStu(int id, string name, float age = 0, double score = 0) :_id(id), _name(name), _age(age), _score(score) {}

	int id()const { return _id; }
	string name()const { return _name; }
	float age()const { return _age; }
	double score()const { return _score; }

	void changeID(int id) { _id = id; }
	void changeName(string name) { _name = name; }
	void changeAge(float age) { _age = age; }
	void changeScore(double score) { _score = score; }

	string str() const {
		return "ID: " + to_string(_id)+ ", Name: " + _name;
	}
	~CStu() { }
};
ostream& operator<<(ostream& os, const CStu& stu)
{
	os << "ID: " << stu.id() << ", Name: " << stu.name() << ", Age: " << stu.age() << ", Score: " << stu.score() << endl;
	return os;
}
