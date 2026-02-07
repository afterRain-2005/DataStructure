#include<iostream>
#include<cstdlib>
#include<algorithm>
using namespace std;
int main()
{
	int max = 99, min = -99;
	int* arr = new int(30);
	for (int i = 0; i < 30; i++)
	{
		arr[i] = (rand() % (max - min + 1)) + min;
	}
	int* result1 = find(arr, arr + 30, 50);
	if (result1 != arr + 30)cout << "50 is at index " << result1 - arr << endl;
	else cout << "Not Found 50 " << endl;
	int* result2 = find_if(arr, arr + 30, [](int val) {return val > 40 && val < 90; });
	if (result2 != arr + 30)cout << "the first element found between 40 and 90 is at index " << result2 - arr << endl;
	else cout << "Not Found 40~90" << endl;
	return 0;
}

