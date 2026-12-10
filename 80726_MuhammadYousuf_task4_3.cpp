#include <iostream>
using namespace std;
int main()
{
    char grade;
    cout<<"\n---GRADE TO MARKS---"<<endl;
    cout<<"\nenter your grade: ";
    cin>>grade;

    switch (grade)
    {
    case'a':case'A':
    cout<<"\nYour marks are >= 90"<<endl;
    break;
    case'b':case'B':
    cout<<"\nYour marks are 80-89"<<endl;
    break;
    case'c':case'C':
    cout<<"\nYour marks are 70-79"<<endl;
    break;
    case'd':case'D':
    cout<<"\nYour marks are 60-69"<<endl;
    break;
    case'f':case'F':
    cout<<"\nYour marks are below 60-FAILED"<<endl;
    break;
    default:
    cout<<"the grade is not valid"<<endl;
        break;
    }
    return 0;
}