#include<iostream>
using namespace std;
int glo=6;
void sum()
{
    int a=5,b=7;
    int s=a+b;
    cout<<"the sum of two numbers is = "<<s<<endl;
    cout<<"the global value of two number is ="<<glo<<endl;
}
int main()
{
    
    int a;
    int b;
    sum();
    char h='D';
   string d="Monam";
   float r=3.15;
   double t=1223.445656;
    if(b>a)
    {
        cout<<"b is greater than the a"<<endl;
    
    }
    else{
        cout<<"it is false condition:"<<endl;

    }

   bool p=true;
   cout<<"the if statement is true :"<<p<<endl;
   cout<<"the statement is "<<d<<endl;
   cout<<"the float value is:"<<r<<endl;
   cout<<"the double value is :"<<t<<endl;   

}