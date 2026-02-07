#pragma once
const int QCapacity = 16;
template<typename t>
class QueueSP {
private:
	int _capacity;
	int _front, _rear;
	t* _items;
public:
	//默认构造函数
	QueueSP(int n = QCapacity) {
		_capacity = n + 1;//预留一个单元防止假溢出
		_items = new t * (_capacity);
		_front = 0;
		_rear = -1;
	}
	//拷贝构造函数
	QueueSP(const QueueSP& other)
	{
		_capacity = other._capacity;
		_items = new t * (_capacity);
		int cnt = (_rear + _front + 1 + _capacity) % _capacity;
		for (int i = 0, j; i < cnt; i++)
		{
			j=(_front+i)
		}
	}
};