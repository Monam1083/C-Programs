#include<iostream>
using namespace std;
int main()
{
    int marks[4]={12,34,3545,3564};
    
    cout<<marks[0]<<endl;
    cout<<marks[1]<<endl;
    cout<<marks[2]<<endl;
    cout<<marks[3]<<endl;
    cout<<"Marks are displays by while loop"<<endl;
    int i=0;
    while(i<4)
    {
        cout<<"the value of marks is "<<marks[i]<<endl;
        i++;
    }
   cout<<"marks are display  with the help of do while loop"<<endl;
   int j=0;
   do
   {
    cout<<"the value of marks "<<marks[j]<<endl;
    j++;
    
   } while (j<4);
   return 0;

   
}