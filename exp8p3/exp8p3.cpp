//创建应用程序项目ex8p3，在程序中定义和初始化一个有序int 数组（具
//有20000 个元素 / 值域为[0, 20000)）和map<int, int>实例（具有20000 个形如
//(1, 1)和(2, 2)的“键 - 值对”，键分别为“0”到“19999”，分别在数组和map 实
//例中查找值为500, 1500, 2500, …, 10500, 11500, …, 19500 等20 个数据。试
//着比较在不同的数据结构和应用不同的查找算法（有序数组可以用顺序查找也可
//用二分查找）所花费的不同时间。用unordered_map 类替换map 类后，重新测试
//查找时间。重建一个键序打乱的哈希表，测试其对查找操作的影响。
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <algorithm>
#include <numeric>
#include <random>
#include <chrono>

using namespace std;
using namespace std::chrono;

int main() {
    const int n = 20000;
    vector<int> arr(n);
    iota(arr.begin(), arr.end(), 0);

    map<int, int> mp;
    unordered_map<int, int> ump;
    for (int i = 0; i < n; ++i) {
        mp[i] = i;
        ump[i] = i;
    }

    vector<int> targets;
    for (int v = 500; v <= 19500; v += 1000) targets.push_back(v);

    auto t0 = high_resolution_clock::now();
    for (int k : targets) find(arr.begin(), arr.end(), k);
    auto t1 = high_resolution_clock::now();

    auto t2 = high_resolution_clock::now();
    for (int k : targets) binary_search(arr.begin(), arr.end(), k);
    auto t3 = high_resolution_clock::now();

    auto t4 = high_resolution_clock::now();
    for (int k : targets) mp.find(k);
    auto t5 = high_resolution_clock::now();

    auto t6 = high_resolution_clock::now();
    for (int k : targets) ump.find(k);
    auto t7 = high_resolution_clock::now();

    vector<int> keys(n);
    iota(keys.begin(), keys.end(), 0);
    shuffle(keys.begin(), keys.end(), default_random_engine{ random_device{}() });

    unordered_map<int, int> ump2;
    for (int k : keys) ump2[k] = k;

    auto t8 = high_resolution_clock::now();
    for (int k : targets) ump2.find(k);
    auto t9 = high_resolution_clock::now();

    cout << "linear array          " << duration_cast<microseconds>(t1 - t0).count() << " us\n";
    cout << "binary array          " << duration_cast<microseconds>(t3 - t2).count() << " us\n";
    cout << "map                   " << duration_cast<microseconds>(t5 - t4).count() << " us\n";
    cout << "unordered_map         " << duration_cast<microseconds>(t7 - t6).count() << " us\n";
    cout << "unordered_map shuffled " << duration_cast<microseconds>(t9 - t8).count() << " us\n";
    return 0;
}
