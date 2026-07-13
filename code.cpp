#include<iostream>
#include<iomanip>
using namespace std;
main()
{
    cout<<"The type of 34.4 is: "<<typeid(34.4).name()<<endl;
    cout<<"The type of 34.4f is: "<<typeid(34.4f).name()<<endl;
    cout<<"The type of 34.4F is: "<<typeid(34.4F).name()<<endl;
    cout<<"The size of 34.4 is: "<<sizeof(34.4)<<endl;
    cout<<"The size of 34.4f is: "<<sizeof(34.4f)<<endl;

    float z=34.5;
    float & y=z;
    cout<<y;

    cout<<"The value of z is now: "<<(int)z<<endl;

    const int a=38;
    


}