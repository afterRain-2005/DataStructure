#include "Slist.h" 
#include <vector>
#include <iostream>
using namespace std;

int main() {
    Slist<int> myList;

    myList.push_back(10);
    myList.push_back(20);
    myList.push_back(30);

    myList.insert(1, 15);

    cout << "My Slist: ";
    for (int i = 0; i < myList.length(); ++i) {
        cout << myList[i] << " ";
    }
    cout << endl;

    //¶Ô±È
    vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.insert(vec.begin() + 1, 15);

    cout << "std::vector: ";
    for (int i = 0; i < vec.size(); ++i) {
        cout << vec[i] << " ";
    }
    cout << endl;

    return 0;
}



