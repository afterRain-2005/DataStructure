#pragma once 
#define WIN32_LEAN_AND_MEAN             // 从 Windows 头文件中排除极少使用的内容
#include <iostream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;

template <typename T>
struct BstNode {
    T data;
    BstNode<T>* left;
    BstNode<T>* right;
    BstNode() : data{}, left(nullptr), right(nullptr) {}
    BstNode(const T& k) : data(k), left(nullptr), right(nullptr) {}
    ~BstNode() {}
};

template <typename T>
class BstTree {
private:
    BstNode<T>* _root;
public:
    BstTree() : _root(nullptr) {}
    ~BstTree() { clear(); }

    BstNode<T>*& root() { return _root; }
    void changeRoot(BstNode<T>* rt) { _root = rt; }
    void clear() {
        clear(_root); 
        _root = nullptr; 
    }

    void clear(BstNode<T>* root) {
        if (root) {
            clear(root->left); 
            clear(root->right); 
            delete root; 
        }
    }
    // Traverse
    // PreOrder
    void preOrder(vector<T>& res, BstNode<T>* start = nullptr) {
        if (!start) return;
        res.push_back(start->data);
        preOrder(res, start->left);
        preOrder(res, start->right);
    }
    // InOrder
    void InOrder(vector<T>& res, BstNode<T>* start = nullptr) {
        if (!start) return;
        InOrder(res, start->left);
        res.push_back(start->data);
        InOrder(res, start->right);
    }
    // PostOrder
    void PostOrder(vector<T>& res, BstNode<T>* start = nullptr) {
        if (!start) return;
        PostOrder(res, start->left);
        PostOrder(res, start->right);
        res.push_back(start->data);
    }
    // InOrder Non-Recursive
    void InOrderNR(vector<T>& res, BstNode<T>* start = nullptr) {
        stack<BstNode<T>*> S;
        while (start != nullptr || !S.empty()) {
            while (start != nullptr) {
                S.push(start);
                start = start->left;
            }
            start = S.top();
            S.pop();
            res.push_back(start->data);
            start = start->right;
        }
    }
    // LevelOrder
    void LevelOrder(vector<T>& res, BstNode<T>* start = nullptr) {
        if (!start) return;
        queue<BstNode<T>*> Q;
        Q.push(start);
        while (!Q.empty()) {
            start = Q.front();
            Q.pop();
            res.push_back(start->data);
            if (start->left) Q.push(start->left);
            if (start->right) Q.push(start->right);
        }
    }
    bool contains(const T& k)
    {
        BstNode <T>* p = this->_root;
        cout << "search(" << k << ")= ";
        while (p && k != p->data) {
            cout << p->data << " ";
            if (k < p->data)p = p->left;
            else p = p->right;
        }
        if (p != nullptr)return true;
        else return false;
    }
    BstNode<T>* search(const T& k)
    {
        BstNode <T>*p = this->_root;
        cout << "search(" << k << ")= ";
        while (p && k != p->data) {
            cout << p->data << " ";
            if (k < p->data)p = p->left;
            else p = p->right;
        }
        return p;
    }

};

template <typename T>
void TreeByArray(const T* pt, int cnt, BstTree<T>* bt) {
    if (!cnt) {
        bt->changeRoot(nullptr);
        return;
    }
    BstNode<T>** q = new BstNode<T>*[cnt];
    for (int i = 0; i < cnt; i++) {
        q[i] = new BstNode<T>(pt[i]);
    }
    for (int i = 0; i < cnt; i++) {
        int j = 2 * i + 1;
        if (j < cnt) q[i]->left = q[j];
        else q[i]->left = nullptr;
        j++;
        if (j < cnt) q[i]->right = q[j];
        else q[i]->right = nullptr;
    }
    bt->root() = q[0];
    delete[] q;
}

template <typename T>
struct ListFlags {
    T NullSubTree;
    T LeftLimit;
    T RightLimit;
    T MiddleFlag;
};

template <typename T>
bool isData(const T& nodeValue, const ListFlags<T>& pFlags) {
    return !(nodeValue == pFlags.NullSubTree || nodeValue == pFlags.LeftLimit || nodeValue == pFlags.MiddleFlag || nodeValue == pFlags.RightLimit);
}

template <typename T>
BstNode<T>* rootByGlist(T* Slist, const ListFlags<T>& pFlags) {
    static int idx = 0;
    T nodeData = Slist[idx];
    if (isData(nodeData, pFlags)) {
        BstNode<T>* p = new BstNode<T>(nodeData);
        idx++;
        if (Slist[idx] == pFlags.LeftLimit) {
            idx++;
            p->left = rootByGlist(Slist, pFlags);
            idx++;
            p->right = rootByGlist(Slist, pFlags);
            idx++;
        }
        return p;
    }
    idx++;
    return nullptr;
}

template <typename T>
void TreeByGlist(T* Slist, int cnt, BstTree<T>* bt, const ListFlags<T>* pCustomListFlags = nullptr) {
    if (cnt <= 0) {
        bt->changeRoot(nullptr) ;
        return;
    }
    ListFlags<T> DefaultFlags{ '^', '(', ')', ',' };
    const ListFlags<T>& pFlags = pCustomListFlags ? *pCustomListFlags : DefaultFlags;
    bt->changeRoot(rootByGlist(Slist, pFlags));
}