#include<iostream>
using namespace std;
int main()
{
    // following are are the example of if else conditional statements
    int marks;
    cout<<"enter the marks of student "<<marks<<endl;
    cin>>marks;
    if(marks<40)
    {
       cout<<"you are fail "<<endl;
       
    }
    else if(marks>80)
    {
        cout<<"you are  pass and you are position holder "<<endl;

    }
    else
    {
       cout<<"you are pass"<<endl;
       
    }
    return 0;

}