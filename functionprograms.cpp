#include<iostream>
using namespace std;
//syntax of function prototype
//datatype function name(arguments)
//syntax of function declaration 
int sum(int a,int b)
{
    // a and b  are  the formal parameters
    
    int c;
    c=a+b;
    return c;
}
int main()
{
    int num1,num2;
    cout<<"enter the value of first number is :"<<endl;
    cin>>num1;
    cout<<"enter the value of second number "<<endl;
    cin>>num2;
    // num1 and num2 are actual parameters  
    cout<<"the sum of two number is :"<<sum(num1,num2);

    return 0;
}
