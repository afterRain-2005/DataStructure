#pragma once
#define WIN32_LEAN_AND_MEAN
#include <stdexcept> 
#include<iostream>
#include"SingleLinkedList.h"
using namespace std;
const int SCapacity = 16;
template<typename t>class LStack
{
private:
	int _cnt;
	SLNode<t>* _top;
public:
	LList() {
		_top = nullptr;
		_cnt = 0;
	}
	LList(const LStack& s)
	{
		_cnt = s._cnt;
		SLNode<t>* current_node=s._top;
		while (!current_node) {
			SLNode<t>* newNode = new SLNode<t>;
			newNode->item = current_node->item;
			current_node = current_node->next;

		}
	}
};