#include<iostream>
#include<stack>
using namespace std;
class Mystack
{
   public:
    int *arr;
    int size;
    int top;
    // constructor
     Mystack(int size)
    {
       this -> size=size;
      arr=new int[size];
      top=-1;
    }
    int push(int element)
    {
      if(size-top>1)
      {
         top++;
         arr[top]=element;

      }
      else{
         cout<<"stack is overflow"<<endl;
      }
    }
    int  pop()
    {
      if(top>=0)
      {
         top--;
      }
      else 
      {
         cout<<"stack is underflow"<<endl;
      }
    }
     int peek()
    {
      if(top>=0)
      {
         return arr[top];
         return -1;

      }
      else 
      {
         cout<<"stack is empty"<<endl;

      }

    }
    bool isempty()
    {
      if (top>=-1)
      {
         return true;

      }
      else 
      {
         return false;

      }

    }
};
int main()
{
   
   Mystack st(5);
    st.push(22);
    st.push(43);
    st.push(44);
   cout<<st.peek()<<endl;
   st.pop();
   cout<<st.peek()<<endl;
    st.pop();
    cout<<st.peek()<<endl;
    st.pop();
  cout<<st.peek()<<endl;
    if(st.isempty())
   {
   cout<<"stack is empty"<<endl;
   }
    else 
   {
   cout<<"stack is not empty"<<endl;

   }
}
