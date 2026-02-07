#include"exp3p2.h"
#include <iostream>
using namespace std;

int main() 
{
    Robot robots[] = {
        Robot(3, "A", 150.5),
        Robot(1, "B", 200.0),
        Robot(2, "C", 120.75),
        Robot(4, "D", 250.0)
    };

    int num = sizeof(robots) / sizeof(robots[0]);
    cout << "原始：" << endl;
    Display(robots, num);
    SortByID(robots, num);
    cout << "\n按ID排序：" << endl;
    Display(robots, num);
    SortByName(robots, num);
    cout << "\n按名字排序：" << endl;
    Display(robots, num);
    SortByIQ(robots, num);
    cout << "\n按IQ排序：" << endl;
    Display(robots, num);
    return 0;
}