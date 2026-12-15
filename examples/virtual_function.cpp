#include <iostream>
using namespace std;
// Abstract class (has a pure virtual function)
class Shape
{
public:
    virtual void draw() = 0; // Pure virtual function
    virtual void info()
    { // Normal virtual function
        cout << "This is a geometric shape." << endl;
    }
};
class Circle : public Shape
{
public:
    void draw() override { cout << "Drawing Circle" << endl; }
};
int main()
{
    // Shape s; // ERROR: Cannot instantiate abstract class
    Shape *ptr = new Circle();
    ptr->info(); // Uses base class virtual function
    ptr->draw(); // Uses overridden pure virtual function
    delete ptr;
    return 0;
    /*
    Pure Virtual Function
        A virtual function with no body,
        assigned = 0. virtual void show() = 0;
    Mandatory in concrete derived classes.
    Makes the base class an Abstract Class(cannot be instantiated).

    Virtual Function
        A function in base class that can be overridden in derived class.
        Declared using the virtual keyword.
    */
}