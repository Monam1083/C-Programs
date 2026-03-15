#include<iostream>
using namespace std;
main()
{
	int n;
	cout<<"Enter the number:";
	cin>>n;
	switch(n%2)
	{
		case 0:// ifn%2==o
		cout<<"Number is even";
		break;
	   case 1:// ifn%2!=0
	    cout<<"Number is old";
		break;
		default:
		cout<<"number is incorrect";		  
	}
	return 0;	
}