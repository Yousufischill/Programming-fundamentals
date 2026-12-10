#include <iostream>
using namespace std;
int main()
{
    int number, su, revv, rev;
    su=0, revv=0, rev=0; 
    cout << "Enter a number: ";
    cin >> number;
 
    while (number !=0) {
        revv=number%10;
        rev=rev*10+revv;
        number/=10;
        su=su+revv;
    }
    cout<<"\nSum of digits= "<<su<<"\n";
    cout<<"Reverse number= "<<rev<<"\n";
    return 0;
}