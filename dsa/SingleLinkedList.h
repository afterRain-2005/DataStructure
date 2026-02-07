#pragma once
#define WIN32_LEAN_AND_MEAN

#include <iostream>
#include <sstream>

template <typename t>
struct SLNode {
	t item;
	SLNode<t>* next;

	SLNode(const t& k) : item(k), next(nullptr) {}
	SLNode() : next(nullptr) {}
	~SLNode() {}
};

template <typename t>
class SLinkedList {
private:
	SLNode<t>* _head;
	int _count;

public:
	// 构造函数
	SLinkedList() : _head(new SLNode<t>()), _count(0) {}

	SLinkedList(int num, t& k):_head(new SLNode<t>()),_count(num) {
		SLNode<t>* current = _head;
		for (int i = 0; i < num; i++)
		{
			current->next = new SLNode<t>(k);
			current = current->next;
		}
	}
	// 拷贝构造函数
	SLinkedList(const SLinkedList<t>& other) : _head(new SLNode<t>()), _count(0) {
		SLNode<t>* current = _head;
		SLNode<t>* node = other._head->next;
		while (node) {
			current->next = new SLNode<t>(node->item);
			current = current->next;
			node = node->next;
			++_count;
		}
	}

	// 析构函数
	~SLinkedList() {
		delete _head;
	}

	// 获取头节点
	const SLNode<t>* head() const { return _head; }
	SLNode<t>*& head() { return _head; }

	// 长度
	int length() const { return _count; }

	// 判空
	bool empty() const { return _count == 0; }

	// 清空链表
	void clear() {
		SLNode<t>* node = _head->next;
		while (node) {
			SLNode<t>* temp = node;
			node = node->next;
			delete temp;
		}
		_head->next = nullptr;
		_count = 0;
	}

	// 获取值（第 i 个元素，0-based）
	t get(int i) const {
		if (i < 0 || i >= _count) throw std::out_of_range("Index out of range");
		SLNode<t>* node = _head->next;
		for (int k = 0; k < i; ++k) node = node->next;
		return node->item;
	}

	// 设置值
	void set(int i, const t& value) {
		if (i < 0 || i >= _count) throw std::out_of_range("Index out of range");
		SLNode<t>* node = _head->next;
		for (int k = 0; k < i; ++k) node = node->next;
		node->item = value;
	}

	// 添加元素到末尾
	void push_back(const t& value) {
		SLNode<t>* node = _head;
		while (node->next) node = node->next;
		node->next = new SLNode<t>(value);
		++_count;
	}

	// toString：返回链表字符串形式
	std::string toString() const {
		std::ostringstream oss;
		oss << "[";
		SLNode<t>* node = _head->next;
		while (node) {
			oss << node->item;
			if (node->next) oss << " -> ";
			node = node->next;
		}
		oss << "]";
		return oss.str();
	}

	// 输出重载
	friend std::ostream& operator<<(std::ostream& os, const SLinkedList<t>& list) {
		os << list.toString();
		return os;
	}

	//基本算法：
	void insert(int i, const t& k) {
		SLNode<t>* current=head();
		//找到位置i前一个位置，即下标为i-1
		if (i < 0||i>_count)i = 0;
		for (int j = 0; j <  i; j++)
		{
			current = current->next;
		}
		SLNode<t>* next = current->next;
		SLNode<t>* ins = new SLNode<t>(k);
		ins->next = next;
		current->next = ins;
		_count++;
	}


	bool remove(const t& k)
	{
		SLNode<t>* current = _head;
		SLNode<t>* next = current->next;
		while (next != nullptr)
		{
			if (next->item == k)
			{
				current->next = next->next;
				delete next;
				_count--;
				return true;
			}
			current = next; next = next->next;
		}
		return false;
	}

	bool removeAt(int idx) {
		if (idx < 0 || idx >= _count) return false;

		SLNode<t>* current = _head;
		for (int j = 0; j < idx; ++j) {
			current = current->next;
		}

		SLNode<t>* toDelete = current->next;
		if (toDelete) {
			current->next = toDelete->next;
			delete toDelete;
			_count--;
			return true;
		}
		return false;
	}
	//逆转链表
	void reverse() {
		if (_head->next == nullptr || _head->next->next == nullptr)
			return; 
		SLNode<t>* prev = nullptr;
		SLNode<t>* current = _head->next;
		SLNode<t>* next = nullptr;
		while (current != nullptr) {
			next = current->next;
			current->next = prev;
			prev = current;
			current = next;
		}
		_head->next = prev;
	}

	//下标重载
	t& operator[](int index) {
		if (index < 0 || index >= _count) throw std::out_of_range("index out of range");
		SLNode<t>* current = _head->next;
		for (int i = 0; i < index; ++i) {
			current = current->next;
		}
		return current->item;
	}
	const SLNode<t>* search(const t& k)const {
		SLNode<t>* q = _head->next;
		while (q) {
			if (k == q->item)return q;
			q = q->next;
		}
		return nullptr;
	}
};
