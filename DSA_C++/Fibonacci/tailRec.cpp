#include<iostream>
using namespace std;
int F(int prev1, int prev2, int index, int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    if (index == n)
        return prev1 + prev2;

    return F(prev2, prev1 + prev2, index + 1, n);
}
main()

{
    cout << F(0, 1, 2, 19);
}


// O(n)