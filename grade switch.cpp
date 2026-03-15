#include<iostream>
using namespace std;
main()
{
	char grade='A';
	 switch(grade)
	 {
	 	case 'A':
	 		cout<<"Excellent"<<endl;
	 		break;
	 	case 'B':
		    cout<<"Welldone"<<endl;
			break;
		case 'D':
			cout<<"you have Passed"<<endl;
			break;
		case 'F':
			cout<<"Failed"<<endl;
			break;
		 default :
            cout<<"invalid grade"<<endl;
			break;
	 }
	   cout<<"your grade is:"<<grade<<endl;
	   return 0;	
}