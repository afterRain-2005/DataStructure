#pragma once
#define WIN32_LEAN_AND_MEAN
#include <stdexcept> 
#include<iostream>
using namespace std;
const int LCapacity = 16;

template<typename t>
class Slist {
private:
	t* _items;
	int _count;
	int _capacity;

public:
	// 构造函数
	Slist(int c = LCapacity);

	// 迭代器构造函数
	template<typename ITR>
	Slist(const ITR first, int cnt);

	// 拷贝构造
	Slist(const Slist<t>& other);

	// 拷贝赋值
	Slist& operator=(const Slist<t>& other);

	// 析构函数
	~Slist() { delete[] _items; }

	// 基本参数
	int length() const { return _count; }
	bool empty() const { return _count == 0; }
	bool full(int cnt = 0) const { return _count + cnt >= _capacity; }
	int capacity() const { return _capacity; }

	void setCapacity(int newCap);

	const t& operator[](int i) const {
		if (i >= 0 && i < _count) return _items[i];
		throw std::out_of_range("Index out of bounds");
	}
	t& operator[](int i) {
		if (i >= 0 && i < _count) return _items[i];
		throw std::out_of_range("Index out of bounds");
	}

	// 基本算法
	int search(t search);
	void insert(int i, const t& k);
	void push_back(const t& k);
	void removeAt(int i);

	//迭代器对象
	using iterator = t*;
	iterator begin()const { return _items; }
	iterator end()const { return _items + _count; }

	//输出运算符重载
	std::ostream& operator<<(std::ostream& os) {
		for (int i = 0; i <_count; ++i) {
			os << _items[i];
			if (i != _count - 1) os << ", ";
		}
		return os;
	}

};

// 构造函数
template<typename t>
Slist<t>::Slist(int c) {
	_items = new t[c];
	_count = 0;
	_capacity = c;
}

// 迭代器构造函数
template<typename t>
template<typename ITR>
Slist<t>::Slist(const ITR first, int cnt) {
	_count = cnt > 0 ? cnt : 1;
	_capacity = _count + LCapacity;
	_items = new t[_capacity];
	ITR fst = first;
	for (int i = 0; i < _count; i++) {
		_items[i] = *fst++;
	}
}

// 拷贝构造函数
template<typename t>
Slist<t>::Slist(const Slist<t>& other) {
	_count = other._count;
	_capacity = other._capacity;
	_items = new t[_capacity];
	for (int i = 0; i < _count; i++) {
		_items[i] = other._items[i];
	}
}

// 拷贝赋值运算符
template<typename t>
Slist<t>& Slist<t>::operator=(const Slist<t>& other) {
	if (this != &other) {
		delete[] _items;  // 先释放原有内存

		_count = other._count;
		_capacity = other._capacity;
		_items = new t[_capacity];
		for (int i = 0; i < _count; i++) {
			_items[i] = other._items[i];
		}
	}
	return *this;
}

// 设置容量
template<typename t>
void Slist<t>::setCapacity(int newCap) {
	t* new_space = new t[newCap];
	_count = (_count > newCap) ? newCap : _count;
	for (int i = 0; i < _count; i++) {
		new_space[i] = _items[i];
	}
	delete[] _items;
	_items = new_space;
	_capacity = newCap;
}

// 搜索元素位置
template<typename t>
int Slist<t>::search(t search) {
	for (int i = 0; i < _count; i++) {
		if (_items[i] == search) return i;
	}
	return -1;
}

// 插入元素
template<typename t>
void Slist<t>::insert(int i, const t& k) {
	if (i < 0 || i > _count) throw std::out_of_range("Insert position out of range");
	if (full(1)) setCapacity(_capacity * 2);  // 动态扩容

	for (int j = _count; j > i; j--) {
		_items[j] = _items[j - 1];
	}
	_items[i] = k;
	_count++;
}

// 追加元素
template<typename t>
void Slist<t>::push_back(const t& k) {
	insert(_count, k);
}

// 删除指定位置元素
template<typename t>
void Slist<t>::removeAt(int i) {
	if (i < 0 || i >= _count) throw std::out_of_range("Remove position out of range");

	for (int j = i; j < _count - 1; j++) {
		_items[j] = _items[j + 1];
	}
	_count--;
}
