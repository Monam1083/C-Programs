#include<iostream>
using namespace std;
class student{
    public:
    string name;
    string department;
    string session;
    string university;
    int roll_no;
     void get_info()
    {
        cout<<"Enter the name of student :"<<endl;
        cin>>name;
        cout<<"Enter the department of studdent :"<<endl;
        cin>>department;
        cout<<"Enter the session of student :"<<endl;
        cin>>session;
        cout<<"Enter the roll no  of student :"<<endl;
        cin>>roll_no;
        cout<<"Enter the name of university name of student is :"<<endl;
        cin>>university;
    }
    void dsplay_info()
    {
        cout<<"The name of student is :"<<name<<endl;
        cout<<"The name of university is :"<<university<<endl;
        cout<<"The name of department is :"<<department<<endl;
        cout<<"The session of student is :"<<session<<endl;
        cout<<"The  Roll NO of student is :"<<roll_no<<endl;
    }

};
int main()
{
    student s1;
    s1.get_info();
    s1.dsplay_info();
    return 0;

}