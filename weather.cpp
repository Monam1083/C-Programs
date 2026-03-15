#include<iostream>
using namespace std;
main()
{
	string singal,red,yellow,green;
	cout<<"enter the singal:";
	cin>>singal;
	if(singal==red)
	 {
	 cout<<"car can stop:";
	 }
	 else if(singal==yellow)
	 {
	 cout<<"car can start:";
     }
     else if(singal==green)
     {
     	cout<<"car can run";
	 }
	 return 0;
	 
}
