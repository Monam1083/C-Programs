#include<iostream>
using namespace std;
class empolyee
{
    private:
           int a,b,c;

    public:
        int d,e;
        void set_data(int a1,int b1 ,int c1);
        void get_data()
        {
            cout<<"the value of a is :"<<a<<endl;
            cout<<"the value of b is :"<<b<<endl;
            cout<<"the value of c is :"<<c<<endl;
            cout<<"the value of d is :"<<d<<endl;
            cout<<"the value of e is :"<<e<<endl;
        }

};
     void empolyee :: set_data(int a1,int b1 ,int c1)
     {
        a=a1;
        b=b1;
        c=c1;

     }
   
int main()
{

    empolyee e1;
    e1.d=12;
    e1.e=15;
    e1.set_data(1,5,10);
    e1.get_data();
    return 0;
    
}