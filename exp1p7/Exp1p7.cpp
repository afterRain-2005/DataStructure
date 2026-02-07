//7. 在科学与工程数值计算中，复数运算是基本运算之一。当需要频繁操作
//复数时，可以利用C++标准库中的复数类complex。创建项目ex1p7，用以测试复
//数类及复数的基本操作。
#include<complex>
#include<iostream>
using namespace std;
int main()
{
	complex<float> c1{ 1,2 };
	complex<float> c2{ 2,3 };
	complex<float> sum=c1+c2;
	cout << sum;
}

