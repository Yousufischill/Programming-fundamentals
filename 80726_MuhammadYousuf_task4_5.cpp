#include <iostream>
using namespace std;
int main()
{
    int seconds;
    int hours, minutes, remaining;
    cout<<"\n---SECONDS CONVERTOR---"<<endl;
    cout<<"\nEnter number of seconds: ";
    cin>>seconds;

    hours=seconds/3600;
    remaining=seconds%3600;

    minutes=remaining/60;
    remaining=remaining%60;

    cout<<hours<<"hrs"
    <<minutes<<"mins"
    <<remaining<<"secs";

    return 0;
}