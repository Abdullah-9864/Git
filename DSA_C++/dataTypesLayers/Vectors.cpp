#include <vector>
#include <iostream>
using namespace std;

int main()
{
    vector<int> nums;
    vector<string> str;
    str.push_back("Ali");
    nums.push_back(10);
    nums.push_back(20);
    nums.push_back(30);
    cout << nums[1];
    cout << str[0];
}