#include <iostream>
using namespace std;

int memo[100];

int F(int n)
{
    if (n <= 1)
        return n;

    if (memo[n] != -1)
        return memo[n];

    memo[n] = F(n - 1) + F(n - 2);

    return memo[n];
}

int main()
{
    // Initialize every element to -1
    for (int i = 0; i < 100; i++)
        memo[i] = -1;

    cout << "F(19) = " << F(19) << endl;

    return 0;
}


// Time Complexity: O(n)