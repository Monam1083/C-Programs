#include<iostream>
using namespace std;
main()
{
	float length,radius,angle;
	cout<<"Enter the length of concave lens:";
	cin>>length;
	cout<<"Enter the radius of concave lens:";
	cin>>radius;
	cout<<"Enter the angle of concave lens:";
	cin>>angle;
	length=radius*angle;
	cout<<"Arc of length of concave lens:"<<length<<endl;
	return 0;
}