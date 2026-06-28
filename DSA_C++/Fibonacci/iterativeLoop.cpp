#include<iostream>
using namespace std;
int F(int n)
{
    if (n <= 1)
        return n;

    int a = 0;
    int b = 1;

    for (int i = 2; i <= n; i++)
    {
        int c = a + b;
        a = b;
        b = c;
    }

    return b;
}

main()
{
    cout<<F(19);
}


// Time Complexity: O(n)

// Space Complexity: O(1)