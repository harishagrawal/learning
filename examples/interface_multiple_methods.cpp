#include <iostream>
using namespace std;
// Abstract Base Class (The "One Interface")
class Convert
{
protected:
    double val1; // Initial value
    double val2; // Converted value
public:
    Convert(double i) : val1(i), val2(0) {}
    double getInit() { return val1; }
    double getConv() { return val2; }
    // Pure virtual function -> overridden by each conversion method
    virtual void compute() = 0;
    virtual ~Convert() {}
};
// Method 1: Liters to Gallons
class LitersToGallons : public Convert
{
public:
    LitersToGallons(double i) : Convert(i) {}
    void compute() override
    {
        val2 = val1 / 3.7854; // 1 US gallon ≈ 3.7854 liters
    }
};
// Method 2: Fahrenheit to Celsius
class FahrToCelsius : public Convert
{
public:
    FahrToCelsius(double i) : Convert(i) {}
    void compute() override
    {
        val2 = (val1 - 32.0) * 5.0 / 9.0;
    }
};
int main()
{
    Convert *p; // Base class pointer (One interface)
    LitersToGallons lg(10.0);
    FahrToCelsius fc(98.6);
    // Using the same interface for Liters to Gallons
    p = &lg;
    p->compute();
    cout << p->getInit() << " liters = " << p->getConv() << " gallons." << endl;
    // Using the same interface for Fahrenheit to Celsius
    p = &fc;
    p->compute();
    cout << p->getInit() << " F = " << p->getConv() << " C." << endl;
    return 0;
}