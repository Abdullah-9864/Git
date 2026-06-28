#include<iostream>
using namespace std;

int count=2;

void fibonacci(int prev1,int prev2)
{
    if(count <=19)
    {
        int newFib=prev1+prev2;
        cout<<count<<":"<<newFib<<endl;
        prev1=prev2;
        prev2=newFib;
        count++;
        fibonacci(prev1,prev2);
    }
    else
    return;
}
main()
{
    cout<<0<<":"<<0<<endl;
    cout<<1<<":"<<1<<endl;
    fibonacci(0,1);
    return 0;


}