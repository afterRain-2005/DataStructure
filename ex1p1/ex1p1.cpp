#include<vector>
#include<iostream>
#include<string>
using namespace std;
int main()
{
	vector<string> a = { "Hello","C++","World","!" };
	for (auto v : a)
	{
		cout << v << ' ';
	}
	return 0;
}


