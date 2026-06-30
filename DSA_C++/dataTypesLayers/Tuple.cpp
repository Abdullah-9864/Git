#include <tuple>
#include <iostream>

using namespace std;

int main()
{
    tuple<int,string,double> person(20,"Ali",3.8);

    cout << get<0>(person);
}