#include <iostream>
using namespace std;
int main()
{
    int marks[10];
    int total = 0;
    float average;
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter quiz marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }
    for (int i = 0; i < 10; i++)
    {
        total = total + marks[i];
    }
    average = total / 10.0;
    cout << "\nQuiz marks of students:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    cout << "\nTotal marks   = " << total << endl;
    cout << "Average marks = " << average << endl;

    return 0;
}