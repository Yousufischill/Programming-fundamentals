#include <iostream>
using namespace std;
int main()
{
    int i;
    cout<<"===First 100 odd numbers===\n";
    do
    {
        for (i=1; i<200; i+=2)
        {
            cout<<i<<"\n";
        }
        
    } while (i<=200);
}