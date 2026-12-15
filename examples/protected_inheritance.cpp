#include <iostream>
using namespace std;
class Base
{
public:
    int pubVar = 10;

protected:
    int protVar = 20;
};
class Derived : protected Base
{
public:
    void show()
    {
        cout << "Public from Base (now protected): " << pubVar << endl;
        cout << "Protected from Base (still protected): " << protVar << endl;
    }
};
int main()
{
    Derived d;
    d.show(); // Works!
    // d.pubVar; // ERROR: pubVar is now protected in Derived
    // d.protVar; // ERROR: protVar is protected in Derived
    return 0;
}