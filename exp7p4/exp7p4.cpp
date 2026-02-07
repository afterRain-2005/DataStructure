#include "../dsa/Tree.h"

int main() {

    char glist[] = {
        'A','(',           // A(
          'B','(',         //   B(
            'D',',','E',   //     D,E
          ')',',',         //   ),
          'C','(',         //   C(
            '^',',','F',   //     ^,F
          ')',             //   )
        ')'                // )
    };
    int cnt = sizeof(glist) / sizeof(glist[0]);

    BstTree<char> tree;
    TreeByGlist(glist, cnt, &tree);   // 默认 (  ,  )  ^  为界符

    vector<char> res;

    tree.preOrder(res, tree.root());
    cout << "先根序列：";
    for (char c : res) cout << c << ' ';
    cout << '\n';

    res.clear();
    tree.InOrder(res, tree.root());
    cout << "中根序列：";
    for (char c : res) cout << c << ' ';
    cout << '\n';

    res.clear();
    tree.PostOrder(res, tree.root());
    cout << "后根序列：";
    for (char c : res) cout << c << ' ';
    cout << '\n';

    res.clear();
    tree.LevelOrder(res, tree.root());
    cout << "按层次序列：";
    for (char c : res) cout << c << ' ';
    cout << '\n';

    return 0;
}
