#include<iostream>
using namespace std;
class student{
    public:
      static int marks;
      static int result;
      student()
      {
        cout<<"The marks of student is :"<<marks<<endl;       
        
        cout<<"The result of student is :"<<result<<endl;
       
      }
      
};
int student::marks=10;
int student::result=100;

int main()
{
    student s1;

    return 0;

}