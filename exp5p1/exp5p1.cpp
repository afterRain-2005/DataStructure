#include<algorithm>
#include<stack>
#include<iostream>
using namespace std;
int main()
{
	stack<int>S;
	int Demical=0;
	cout << "please type in the demical number=>";
	cin >> Demical;
	while (Demical > 0)
	{
		S.push(Demical % 16);
		Demical /= 16;
	}
	cout << "\n16 进制结果：\n";
	while (!S.empty())
	{
		cout << S.top();
		S.pop();
	}
	return 0;
}

