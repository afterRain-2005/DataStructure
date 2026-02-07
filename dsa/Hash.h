#pragma once
//4. 在dsa 类库型项目中，新建实现自定义的哈希链表类HashList 的模块
//（.cpp 和.h 文件），实现其中的造表与查找等操作算法（如Hash，insert, search，
//remove 等）。创建应用程序项目ex8p4，在其中定义和随机初始化一个哈希链表
//HashList 实例，测试哈希查找算法。

#include"../dsa/SingleLinkedList.h"
#include"../dsa/LinearSearch.h"
class HashList {
private:
	SLinkedList<int>** _baseList;
	unsigned int _length;
public:
	HashList(int listsize = 10) :_length(listsize) {
		_baseList = new SLinkedList<int>*[_length];
		for (int i = 0; i < _length; i++) {
			_baseList[i] = new SLinkedList<int>();
		}
	}
	~HashList() {
		for (int i = 0; i < _length; i++)delete _baseList[i];
		delete[] _baseList;
	}
	int Hash(int k)const { return k % _length; }
	void insert(int k) {
		int k_hashed = Hash(k);
		_baseList[k_hashed]->push_back(k);
	}
	void insertRange(const int* pdata, int cnt)
	{
		int i = 0;
		for (int j = 0; j < cnt; j++)
		{
			i = Hash(pdata[j]);
			_baseList[i]->push_back(pdata[j]);
		}
	}
	const SLNode<int>* search(int k)const
	{
		int k_hashed = Hash(k);
		return _baseList[k_hashed]->search(k);
	}
};