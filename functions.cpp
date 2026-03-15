#include<iostream>
using namespace std;
// find the minimum number of the tow numbers
int min(int a,int b)
{
   if(a<b)
   {
    return a;
   }
   else
   { 
    return b;
   }
}
// sum of the number of the n 
int sum(int n)
{
    int s=0;
    for(int i=1;i<=n;i++)
    {
        s+=i;
    }
    return s;
}
// find the factorial of the n number 
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}
// find the sum of digit of the number eg 124=1+2+4
int sumDigits(int num)
{
    int digSum=0;
    while(num>0)
    {
        int lastDig=num%10;
       num/=10;
       digSum += lastDig;

    }
    return digSum;
    
}
int main()
{
    cout<<"sum="<<sumDigits(23456)<<endl;
    return 0;
}