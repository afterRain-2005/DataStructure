#include"../dsa/Tree.h"

int main() {
    BstTree<int> tree;

    tree.root() = new BstNode<int>(1);
    tree.root()->left = new BstNode<int>(2);
    tree.root()->right = new BstNode<int>(3);
    tree.root()->left->left = new BstNode<int>(4);
    tree.root()->left->right = new BstNode<int>(5);
    tree.root()->right->left = new BstNode<int>(6);
    tree.root()->right->right = new BstNode<int>(7);

    vector<int> preOrderResult;
    vector<int> inOrderResult;
    vector<int> postOrderResult;
    vector<int> levelOrderResult;

    tree.preOrder(preOrderResult, tree.root());
    tree.InOrder(inOrderResult, tree.root());
    tree.PostOrder(postOrderResult, tree.root());
    tree.LevelOrder(levelOrderResult, tree.root());

    cout << "前序遍历结果: ";
    for (int val : preOrderResult) {
        cout << val << " ";
    }
    cout << endl;

    cout << "中序遍历结果: ";
    for (int val : inOrderResult) {
        cout << val << " ";
    }
    cout << endl;

    cout << "后序遍历结果: ";
    for (int val : postOrderResult) {
        cout << val << " ";
    }
    cout << endl;

    cout << "层次遍历结果: ";
    for (int val : levelOrderResult) {
        cout << val << " ";
    }
    cout << endl;

    tree.clear();

    return 0;
}