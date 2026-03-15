#include<iostream>
using namespace std;
class complex
{
      int x,y;
      public:
         complex(void)
         {
             x=10;
             y=0;
         } 
        void printnumber()
        {
            cout<<"your number is "<<x<<"+"<<y<<"i"<<endl;
        }
};
int main()
{
      complex c1;
      c1.printnumber();

      return 0;

}
