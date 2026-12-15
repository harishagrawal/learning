#include <iostream>
#include <string>
using namespace std;
struct Citizen
{
    int citizen_id;
    string citizen_name;
    string citizen_dob;
};
int main()
{
    int n;
    cout << "Enter number of citizens: ";
    cin >> n;
    Citizen citizens[n];
    // Input details
    for (int i = 0; i < n; i++)
    {
        cout << "\nCitizen " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> citizens[i].citizen_id;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, citizens[i].citizen_name);
        cout << "Enter Date of Birth (DD/MM/YYYY): ";
        getline(cin, citizens[i].citizen_dob);
    }
    // Search by name
    string searchName;
    cout << "\nEnter citizen name to search: ";
    getline(cin, searchName);
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (citizens[i].citizen_name == searchName)
        {
            cout << "\n--- Citizen Found ---\n";
            cout << "ID : " << citizens[i].citizen_id << endl;
            cout << "Name : " << citizens[i].citizen_name << endl;
            cout << "DOB : " << citizens[i].citizen_dob << endl;
            found = true;
        }
    }
    if (found == false)
    {
        cout << "No citizen found with the name \"" << searchName << "\".\n";
    }
    return 0;
}