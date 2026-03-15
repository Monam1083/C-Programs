#include<iostream>
#include<string>
using namespace std;

// encapsulation is wrapping up of data and member function in a single unit called class

class student
{
    public :
   string name;
   int roll_no;
   int age;

};

int main()
{
    student s1;
    s1.name="hamza";
    s1.age=18;
    s1.roll_no=010;
    cout<<s1.name<<endl;
    cout<<s1.age<<endl;
    cout<<s1.roll_no<<endl;
    
  
}