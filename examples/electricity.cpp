#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of users: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string name;
        int units;
        double bill = 0.0;
        cout << "\nEnter name of user " << i + 1 << ": ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter units consumed: ";
        cin >> units;
        // Slab-wise calculation
        if (units <= 100)
        {
            bill = units * 1.50;
        }
        else if (units <= 200)
        {
            bill = (100 * 1.50) + (units - 100) * 1.80;
        }
        else
        {
            bill = (100 * 1.50) + (100 * 1.80) + (units - 200) * 2.50;
        }
        // Minimum charge of Rs 50
        if (bill < 50.0)
        {
            bill = 50.0;
        }
        // 15% surcharge if total exceeds Rs 300
        if (bill > 300.0)
        {
            bill += bill * 0.15;
        }
        cout << fixed << setprecision(2);
        cout << "User: " << name << " | Total Charges: Rs. " << bill << endl;
    }
    return 0;
}
