#pragma once
#define WIN32_LEAN_AND_MEAN
#include <stdexcept> 
#include<iostream>
using namespace std;
const int SCapacity = 16;
template<typename t>class SStack {
private:
	const int EMPTY = -1;
	t* _items;
	int _topidx;
	int _capacity;
public:
	SStack(int initCapa = SCapacity)
	{
		_capacity = initCapa;
		_items = new t(_capacity);
		_topidx = EMPTY;
	}
	SStack(SStack& s)
	{
		_capacity = s._capacity;
		_items = new t(_capacity);
		_topidx = s.topidx;
		for (int i = 0; i <=_topidx; i++)_items[i] = s._items[i];
	}
	int size() const{ return _topidx + 1; }
	bool empty()const { return (_topidx == EMPTY); }
	bool full()const { return (_topidx >= _capacity - 1); }
	void increCapacity(int cnt) {
		_capacity += cnt;
		auto newItems = new t(_capacity);
		for (int i = 0; i < _topidx; i++)
		{
			newItems[i] = _items[i];
		}
		_items = newItems;
	}
	void push(const t& k) {
		if (full()) {
			increCapacity(SCapacity);
		}
		_topidx++;
		_items[_topidx] = k;
	}
	void pop() {
		if (!empty()) {
			_topidx--;
			return;
		}
		else
			throw underflow_error("EmptyStack");
	}
	const t& top()const {
		if (!empty())return _items[_topidx];
	}
	void show() {
		if (!empty())
		{
			for (int i = _topidx; i >= 0; i--)
			{
				cout << _items[i] << " ";
			}
			cout << endl;
		}
	}
};