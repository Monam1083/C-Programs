#include<iostream>
using namespace std;
main()
{
	char op;
	float num1,num2;
	cout<<"Enter the operator is either + or - or * or /:";
	cin>>op;
	cout<<"enter the operand:";
	cin>>num1>>num2;
	switch(op)
	{
		case'+':
			cout<<num1+num2;
			break;
		case'-':
		    cout<<num1-num2;
			break;
		case'*':
		    cout<<num1*num2;
			break;
		case'/':
		    cout<<num1/num2;
			break;
		default:
			//if the operator is other than +,-,*,/,error is shown
		cout<<"enter operator is incorrect";
		break;								
	}	
}