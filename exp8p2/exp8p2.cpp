#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>
//你们永远不知道为了写这个代码我查了多少资料，只因题目要我比较两种算法的时间
using namespace std;
using namespace std::chrono;

int main() {
    const int N = 10000;
    vector<int> data(N);
    vector<int> targets = { 5, 15, 25, 35, 45, 55, 65, 75, 85, 95,
                            105, 115, 125, 135, 145, 155, 165, 175, 185, 195 };
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(0, 9999);

    generate(data.begin(), data.end(), [&]() { return dis(gen); });

    int foundLinear = 0;
    auto startLinear = high_resolution_clock::now();

    for (int key : targets) {
        if (find(data.begin(), data.end(), key) != data.end()) {
            ++foundLinear;
        }
    }

    auto endLinear = high_resolution_clock::now();
    auto durationLinear = duration_cast<microseconds>(endLinear - startLinear).count();

    sort(data.begin(), data.end());

    int foundBinary = 0;
    auto startBinary = high_resolution_clock::now();

    for (int key : targets) {
        if (binary_search(data.begin(), data.end(), key)) {
            ++foundBinary;
        }
    }

    auto endBinary = high_resolution_clock::now();
    auto durationBinary = duration_cast<microseconds>(endBinary - startBinary).count();

    cout << "顺序查找找到的目标数量：" << foundLinear << " / 20\n";
    cout << "顺序查找耗时：" << durationLinear << " 微秒\n";

    cout << "二分查找找到的目标数量：" << foundBinary << " / 20\n";
    cout << "二分查找耗时：" << durationBinary << " 微秒\n";

    return 0;
}
