#include<iostream>
using namespace std;
class circle
{
    private :
     float radius;
    public :
     circle(double r)

     {
        radius=r;
        cout<<"the area is :"<<getArea(radius)<<endl;

        cout<<"the parameter is :"<<getPeri(radius)<<endl;

     } 

     double getArea(double r)
     {
        double a;
        a=3.142*r*r;
        return a;
     }
     double getPeri(double r)
     {
        double p;
        p=2*3.142*r;
        return p;

     }
};

int main()
{
   double r2;
   cout<<"enter the radius :"<<endl;
   cin>>r2;
   circle r1(r2); 
}