#include<iostream>
using namespace std;
main()
{
	char op; 
	cout<<"enter the operator either + or - or *  or /"<<endl;
	cin>>op;
	float num1,num2;
	cout<<"enter the  first operand:";
	cin>>num1;
	cout<<"enter the second operand:";
	cin>>num2;
	switch(op)
	{
		case'+':
		cout<<"num1+num2:\n"<<num1+num2<<endl;
		break;
		case'-':
	    cout<<"num1-num2:\n"<<num1-num2<<endl;
	    break;
		case'*':
	    cout<<"num1*num2:\n"<<num1*num2<<endl;
		break;
		 case'/':
		 cout<<"num1/num2:\n"<<num1/num2<<endl;
		 break;				
       default:
	      cout<<"The enter operator is not valid:";
	        break;
    }
    int a,b;
    cout<<"enter the value of a:";
    cin>>a;
    cout<<"enter the value of b:";
    cin>>b;
    char temp;
    cout<<"enter the temp is % or ^"<<endl;
    cin>>temp;
    int exponent;
    switch(temp)
    {
    	case'%':
    		cout<<"a%b:\n"<<a%b<<endl;
    	break;
		case'^':
		cout<<"a^b:\n"<< a^b <<endl;
    	break;
    	default:
    		cout<<"invalid temp"<<endl; 					
	}  
}