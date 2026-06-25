#include<iostream>
using namespace std;
main()
{
    int n;
    int div=2;
    cout<<"Enter your number: ";
    cin>>n;
    while(div<n)
    {
        if(n%div==0)
        {
            cout<<"Not Prime";
            return 0;
        }
        else
            div++;
    }
    cout<<"Prime";
}