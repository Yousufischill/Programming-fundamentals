#include <iostream>
using namespace std;
int main()
{
    int i, startnum, endnum;
    startnum=1;
    char input, e, o;
    cout<<"===Even or odd Multiples using a Function according to user=== \n";
    cout<<"\tEnter a number user wants the table of: ";
    cin>>i;
    cout<<"\tEnter Total Multiples: ";
    cin>>endnum;
    cout<<"\tMultiples type( e/o ): ";
    cin>>input;
    if (input=='e'||input=='E')
    {
        do
        {   
            if (startnum%2==0)
            {
                cout<<i<<" * "<<startnum<<" = "<<i*startnum<<endl;
            }
            startnum++;
        } while (startnum<=endnum);
    }

    else if (input=='o'||input=='O')
    {
         do
        {   
            if (startnum%2==1)
            cout<<i<<" * "<<startnum<<" = "<<i*startnum<<endl;
            startnum++;
        } while (startnum<=endnum);
    }

    else
    {
    cout<<"Invalid input"<<endl;
    return 0;
    }
    return 0;
}