#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int ch;
    double a, b;
    do
    {
        cout<<"\n---SWITCH-CASE CALCULATOR---"<<endl;
        cout << "\n1.Add  2.Subtract  3.Multiply  4.Divide";
        cout << "\n5.Add Float  6.Subtract Float  7.Multiply Float  8.Divide Float";
        cout << "\n9.Sin  10.Cos  11.Tan  12.Sqrt  13.Square  14.Cube  15.Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
            case 5:
            cout<<"\nenter 2 numbers: ";    
            cin>>a>>b;
                cout<<"Result= "<<a+b;
                break;

            case 2:
            cout<<"\nenter 2 numbers: "; 
            case 6:
            cout<<"\nenter 2 numbers: "; 
                cin>>a>>b;
                cout<<"Result = "<<a-b;
                break;

            case 3:
            cout<<"\nenter 2 numbers: "; 
            case 7:
            cout<<"\nenter 2 numbers: "; 
                cin>>a>>b;
                cout<<"Result = "<<a*b;
                break;

            case 4:
            cout<<"\nenter 2 numbers: "; 
            case 8:
            cout<<"\nenter 2 numbers: "; 
                cin>>a>>b;
                if(b != 0)
                    cout<<"Result = "<<a/b;
                else
                    cout<<"Cannot divide by zero";
                break;

            case 9:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Sin = "<<sin(a);
                break;

            case 10:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Cos = "<<cos(a);
                break;

            case 11:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Tan = "<<tan(a);
                break;

            case 12:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Sqrt = "<<sqrt(a);
                break;

            case 13:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Square = "<<a*a;
                break;

            case 14:
            cout<<"\nenter number: "; 
                cin>>a;
                cout<<"Cube = "<<a*a*a;
                break;

            case 15:
                cout<<"\nExiting...";
                break;

            default:
                cout<<"\nInvalid choice";
        }
    }while(ch != 15);
    return 0;
}