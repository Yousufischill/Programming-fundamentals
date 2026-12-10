#include <iostream>
using namespace std;
int main()
{
    int salary[6];
    cout << "Enter salary of employee 1: ";
    cin >> salary[0];
    cout << "Enter salary of employee 2: ";
    cin >> salary[1];
    cout << "Enter salary of employee 3: ";
    cin >> salary[2];
    cout << "Enter salary of employee 4: ";
    cin >> salary[3];
    cout << "Enter salary of employee 5: ";
    cin >> salary[4];
    cout << "Enter salary of employee 6: ";
    cin >> salary[5];

    cout << "\nSalaries of employees:\n";
    cout << "Employee 1: " << salary[0] << endl;
    cout << "Employee 2: " << salary[1] << endl;
    cout << "Employee 3: " << salary[2] << endl;
    cout << "Employee 4: " << salary[3] << endl;
    cout << "Employee 5: " << salary[4] << endl;
    cout << "Employee 6: " << salary[5] << endl;
    return 0;
}