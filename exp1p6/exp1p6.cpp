//6. 创建项目ex1p6，在其中设计一个泛型函数myswap（或称函数模板），能
//交换不同类型的两个变量的值。认识和使用泛型方法及传引用参数的作用。
#include<iostream>
template <typename Type>
void mySwap(Type &val1, Type &val2)
{
	Type tmp = val1;
	val1 = val2;
	val2 = tmp;
}
