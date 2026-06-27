#include<iostream>
using namespace std;
main()
{
    int prev1=0;
    int prev2=1;
    int newFib;
    cout<<prev1<<endl;
    cout<<prev2<<endl;
    for(int fib=1; fib<=18; fib++)
    {
        newFib=prev1+prev2;
        cout<<(newFib)<<endl;
        prev1=prev2;
        prev2=newFib;
        


    }
}