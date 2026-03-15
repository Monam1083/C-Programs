#include<iostream>
using namespace std;
main()
{
	int divisor,divident,quotient,remainder;
	cout<<"Enter divisor:";
	cin>>divisor;
	cout<<"Enter divident:";
	cin>>divident;
	quotient=divident/divisor;
	remainder=divident%divisor;
	cout<<"Quotient:" <<quotient<<endl;
	cout<<"Remainder:" <<remainder<<endl;
	return 0;
	
}