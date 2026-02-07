#include"SingleLinkedList.h"
//有 n 个人（编号从 1 到 n）围成一圈，从第s个人开始报数。报到第 m 的人出列，
//然后从下一个人重新开始报数，报到第 m 的人再次出列，依此类推，直到所有人都出列。请你输出出列的顺序。
#include<vector>
#include<iostream>
using namespace std;
vector<int>Josephus(int n , int s,int m)
{
	bool in = true,out=false;
	int alive = n,place=s%n;
	vector<int>ans;
	SLinkedList<bool> Ring(n,in);
	
	while (alive--)
	{
		int cnt = 0,idx=place;
		//找到人：
		while (cnt < m) {
			if (Ring[idx]) cnt++;
			if (cnt == m) break;
			idx = (idx + 1) % n;  // 模拟环形结构
		}
		//现在下标为idx的人需要被删除！
		ans.push_back(idx);
		Ring[idx] = out;
		place = (idx + 1) % n;
	}
	return ans;
}
int main()
{
	vector<int>ans = Josephus(5, 1, 2);
	for (int i = 0; i < 5;i++)cout << ans[i] << endl;
	return 0;
}

