#include <iostream>
using namespace std;
void swapByValue(int x, int y)
{
    int temp = x;
    x = y;
    y = temp; // Only modifies local copies
}
void swapByReference(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp; // Modifies actual variables
}
int main()
{
    int a = 10, b = 20;
    swapByValue(a, b);
    cout << "After Call by Value: a=" << a << ", b=" << b << endl; // 10, 20
    swapByReference(a, b);
    cout << "After Call by Reference: a=" << a << ", b=" << b << endl; // 20, 10
    return 0;
}