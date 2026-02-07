#include<iostream>
#include<algorithm>
#include<cstdlib>
using namespace std;
int getRand(int min, int max) {
	return (rand() % (max - min + 1)) + min;
}
void show(int arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << arr[i]<<" ";
	}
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

