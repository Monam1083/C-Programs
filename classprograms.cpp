#include<iostream>
#include<string>
using namespace std;
class teacher 
{
    public :
  // properties
  string name;
  string dept;
  string subject;
  float salary;
  

};
int main()
{
    teacher t1;
    t1.name = "Ali";
    t1.dept ="computer science";
    t1.subject ="c++";
    t1.salary =25000;
    cout<<"the name of teacher is :"<<t1.name<<endl;
    cout<<"the dept of teacher is :"<<t1.dept<<endl;
    cout<<"the subject of teacher is :"<<t1.subject<<endl;
    return 0;
    
}
