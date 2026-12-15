#include <iostream>
using namespace std;
int add(int a, int b)
{
    return a + b;
}
double add(double a, double b)
{
    return a + b;
}
int add(int a, int b, int c)
{
    return a + b + c;
}
int main()
{
    // Calls the function with 2 int parameters
    cout << add(2, 3) << endl;

    // Calls the function with 2 double parameters
    cout << add(2.5, 3.5) << endl;

    // Calls the function with 3 int parameters
    cout << add(1, 2, 3) << endl;
    
    return 0;
    // Calls int version -> 5
    // Calls double version -> 6.0
    // Calls 3-param version -> 6
}