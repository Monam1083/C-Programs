#include<iostream>
using namespace std;
int main()
{
    /*
     there are three types of loops in c++
    1:
       for loop
        syntax:
              for(datatype/initiation;condition;increment/decrement)
                 {
                   c++ statements
                }
    2:
      while loop
        syntax:
          while(condition)
        {
          c++ statements
        }
    3: 
     do while loop
       syntax:
       do
       {
       }while(condition);        
*/
      int k=1;
      do
      {
        int d,j=6;
        d=j*k;
       cout<<d<<endl;
       k++;
      }while(k<=10);
      int i=1;
      int j=6;
      int d;
     while(i<=10)
     {
      d=j*i;
      cout<<d<<endl;
      i++;
     }
     for(int h=0;h<=10;h++)
     {
      cout<<h<<endl;
     }

}    