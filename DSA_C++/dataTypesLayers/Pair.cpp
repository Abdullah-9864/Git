#include <iostream>
#include <utility>

using namespace std;

int main()
{
    pair<int,string> student;

    student.first = 101;
    student.second = "Ali";

    cout << student.first << endl;
    cout << student.second;
}