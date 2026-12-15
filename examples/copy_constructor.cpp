#include <iostream>
using namespace std;
class Point
{
    int x, y;

public:
    // Parameterized constructor
    Point(int a, int b) : x(a), y(b) {}
    // Copy constructor
    Point(const Point &p)
    {
        x = p.x;
        y = p.y;
        cout << "Copy constructor invoked!" << endl;
    }
    void display() { cout << "(" << x << ", " << y << ")" << endl; }
};
int main()
{
    Point p1(10, 20);
    Point p2 = p1; // Calls copy constructor
    p2.display();
    return 0;
}