#include<iostream>
using namespace std;
int main()
{
   int num1,num2;
   char op;
   cout<<"Enter the value of first number "<<endl;
   cin>>num1;
   cout<<"Enter the operator +, - , *, / "<<endl;
   cin>>op;
   cout<<"enter the value of second number "<<endl;
   cin>>num2;
   switch(op)
   {
    case '+':
    {
        cout<<num1+num2<<endl;
        break;
    
    }
    case '-':
    {
        cout<<num1-num2<<endl;
        break;
    }
     case '*':
    {
        cout<<num1*num2<<endl;
        break;
    
    }
    case '/':
    {
        cout<<num1/num2<<endl;
        break;
    }
   default:
   {
    cout<<"enter operator is invalid"<<endl;
    break;
   }
   }  
    return 0;
}