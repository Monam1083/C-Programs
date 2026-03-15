#include<iostream>
using namespace std;
main()
{
	int a,b;
    cout<<"Enter the first number a:";
	cin>>a;
	cout<<"Enter the second number b:";
	cin>>b;
	a=a+b;
	b=a-b;
	a=a+b;
	cout<<"After swapping :\n";
	cout<<"a=" << a << "\n";
	cout<<"b=" << b << "\n";
	return 0;
	
}

