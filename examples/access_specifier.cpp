#include <iostream>
using namespace std;
class BankAccount
{
private:
protected:
    int accountType = 1;

public:
    double balance = 1000.0; // Only accessible inside BankAccount
    // Accessible here & in derived classes
    string holderName = "Riya"; // Accessible everywhere
    double getBalance() { return balance; }
};
class SavingsAccount : public BankAccount
{
public:
    void showType()
    {
        cout << "Account Type: " << accountType << endl; // Allowed (protected)
    }
};
int main()
{
    SavingsAccount s;
    cout << "Holder: " << s.holderName << endl;    // Allowed (public)
    cout << "Balance: " << s.getBalance() << endl; // Accessed via public method
    s.showType();
    // s.balance; // ERROR: private
    // s.accountType; // ERROR: protected
    return 0;
}