#pragma once
//顺序查找
template<typename IIt, typename T>
int index(IIt first, IIt last, const T& k)
{
	int i = 0;
	auto pitems = first;
	while (pitems != last && *pitems != k) { i++, pitems++; }
	return ((pitems == last) ? -1:i);
}
template<typename IIt, typename T>
bool contains(IIt first, IIt last, const T& k)
{
	auto pitems = first;
	while (pitems != last && *pitems != k) {pitems++; }
	if (pitems == nullptr)return false;
	else return true;
}
//二分查找
template <typename T>
int BinarySearch(const T& k, const T* items, int len)
{
	int left = 0, right = len - 1;
	int mid = 0;
	while (left <= right)
	{
		mid = (left + right) / 2;
		if (items[mid] > k)right = mid - 1;
		else if (items[mid] < k)left = mid + 1;
		else return mid;
	}
	if (k > items[mid])mid++; 
	return ~mid;
}