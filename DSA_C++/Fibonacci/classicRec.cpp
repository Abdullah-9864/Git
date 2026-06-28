#include<iostream>
using namespace std;
int F(int n)
{
    if (n <= 1)
        return n;

    return F(n - 1) + F(n - 2);
}
main()
{
    cout<<(F(19));
}


// o(2^n)