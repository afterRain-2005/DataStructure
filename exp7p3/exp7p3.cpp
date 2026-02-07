#include "../dsa/Tree.h"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int array[] = { 1, 2, 3, 4, 5, 6, 7 };
    int n = sizeof(array) / sizeof(array[0]);
    BstTree<int> tree;
    TreeByArray(array, n, &tree);
    vector<int> preOrderResult, inOrderResult, postOrderResult, levelOrderResult;
    tree.preOrder(preOrderResult, tree.root());
    tree.InOrder(inOrderResult, tree.root());
    tree.PostOrder(postOrderResult, tree.root());
    tree.LevelOrder(levelOrderResult, tree.root());
    cout << "前序遍历结果: ";
    for (int val : preOrderResult) cout << val << " ";
    cout << endl;
    cout << "中序遍历结果: ";
    for (int val : inOrderResult) cout << val << " ";
    cout << endl;
    cout << "后序遍历结果: ";
    for (int val : postOrderResult) cout << val << " ";
    cout << endl;
    cout << "层次遍历结果: ";
    for (int val : levelOrderResult) cout << val << " ";
    cout << endl;
    tree.clear();
    return 0;
}