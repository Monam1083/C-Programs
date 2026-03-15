#include<iostream>
using namespace std;
main()
{
	char c;
	cout<<"enter any character:";
	cin>>c;
	if(c=='a' || c=='A' || c=='e' || c=='E' || c=='i' || c=='I' || c=='o' || c=='O' || c=='u' || c=='U' )
	{
		cout<<"It is vowel character:";
		
	}
	else
	{
		cout<<"It is consonent character:";		
	}
	return 0;	
}