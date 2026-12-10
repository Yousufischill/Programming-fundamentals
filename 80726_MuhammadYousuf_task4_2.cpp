#include <iostream>
using namespace std;
int main()
{
    int temp;
    cout<<"\n----TEMPERATURE STATUS USING IF_ELSE----"<<endl;
    cout<<"\nenter temperature: ";
    cin>>temp;

    if (temp>35)
    {
        cout<<"\nIt is a Hot day"<<endl;
    }
    else if (temp>=25)
    {
        cout<<"\nIt is a Pleasant day"<<endl;
    }
    else 
    {
        cout<<"\nIt is a Cool day"<<endl;
    }
    return 0;
}