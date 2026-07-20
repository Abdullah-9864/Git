#include<iostream>
using namespace std;
typedef struct employee
    {
        int eID;
        char favChar;
        float salary;

    } ep;

union performance
{
    int marks;
    float percentage;
    char grade;

};
int main()
{
    // struct employee Ali;.

    union performance Asad;
    Asad.marks=34;
    // Asad.percentage=33.3;
    cout<<Asad.marks;
    // cout<<Asad.percentage;
    ep Ali;
    employee Abdullah;
    employee Asadullah;

    Asadullah.eID=4;
    cout<<Asadullah.eID<<endl;

    Ali.eID=3;
    cout<<Ali.eID<<endl;

    Abdullah.eID=1;
    Abdullah.favChar=65;
    Abdullah.salary=40000;
    cout<<Abdullah.salary<<endl;
    cout<<Abdullah.eID<<endl;
    cout<<Abdullah.favChar;

    return 0;


}
