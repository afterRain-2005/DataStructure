#include<algorithm>
#include<iostream>
#include<cstdlib>
using namespace std;
void display(int* arr, int num)
{
	for (int i = 0; i < num; i++)cout << arr[i] << ' ';
	cout << endl;
}
int main()
{
	srand(time(0));
	int* arr = new int[20];
	for (int i = 0; i < 20; i++)
		arr[i] = (rand()%199)-99;
	display(arr, 20);
	sort(arr, arr + 20);
	display(arr, 20);
	for (int i = 0; i < 20; i++)
		arr[i] = (rand() % 199) - 99;
	display(arr, 20);
	sort(arr, arr + 20, [](int a, int b) {
		return abs(a) < abs(b);
		});
	display(arr, 20);

	return 0;
}

