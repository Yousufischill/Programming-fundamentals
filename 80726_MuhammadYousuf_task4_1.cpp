#include <iostream>
using namespace std;
int main()
{
    char alphabet;
    cout<<"\n---VOWEL CHECKER---"<<endl;
    cout<<"\nenter alphabet: ";
    cin>>alphabet;

    if (alphabet=='a'||alphabet=='A'||alphabet=='e'||alphabet=='E'||alphabet=='i'||alphabet=='I'||alphabet=='o'||alphabet=='O'||alphabet=='u'||alphabet=='U')
    {cout<<alphabet<<" is a vowel"<<endl;
    }
    else
    {
        cout<<alphabet<<" is not a vowel"<<endl;
    }
    return 0;
}