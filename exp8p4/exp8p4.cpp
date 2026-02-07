#include"../dsa/Hash.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    srand(static_cast<unsigned int>(time(0)));

    HashList hashList;


    int data[20];
    for (int i = 0; i < 20; i++) {
        data[i] = rand() % 100; // 生成 0 到 99 的随机数
    }
    hashList.insertRange(data, 20);


    int searchKey = data[rand() % 20]; 
    const SLNode<int>* result = hashList.search(searchKey);
    if (result) {
        cout << "查找成功，键值 " << searchKey << " 存在于哈希链表中。" << endl;
    }
    else {
        cout << "查找失败，键值 " << searchKey << " 不存在于哈希链表中。" << endl;
    }

    return 0;
}