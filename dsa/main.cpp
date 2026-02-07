#include"framework.h"
#include<iostream>
#include<algorithm>
#include<cstdlib>
using namespace std;
int getRand(int low, int high) {
	return rand() % (high - low + 1) + low;
}
void show(const int arr[], int n) {
	cout << "[ ";
	for (int i = 0; i < n; ++i) {
		cout << arr[i] << ' ';
	}
	cout << "]" << endl;
}

int main()
{
	int arr[20] = { 0 };
	cout << "original array: " << endl;
	for (int i = 0; i < 20; i++)
	{
		arr[i] = getRand(-99, 99);
	}
	sort(arr, arr + 20);
	cout << "\n按照数据大小排序";
	show(arr, 20);
	sort(arr, arr + 20, [](int a, int b) {return abs(a) < abs(b); });
	cout << "\n按照绝对值大小排序";
	show(arr, 20);
}
