#include<iostream>
using namespace std;
main()
{
	int day;
	cout<<"put day number here:";
	cin>>day;
	switch(day)
	{
		case 1:
			cout<<"Monday"<<endl;
		case 2:
		    cout<<"Tuesday"<<endl;
		case 3:
		    cout<<"wednesday"<<endl;
		case 4:
		    cout<<"Thursday"<<endl;    
		case 5:
		  cout<<"Friday"<<endl;
		 case 6:
		  cout<<"saturday"<<endl;
		case 7:
		  cout<<"sunday"<<endl;
		  break;
		default :
		   	cout<<"invalide day";   			
	}
}