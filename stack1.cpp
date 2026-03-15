#include<iostream>
#include<stack>
using namespace std;
int main()
{
    //LIFO last in first out
    // push ( add ) the element in the stack
   stack<int>s;
   s.push(2);
   s.push(3);
   //pop ( delete ) the element from the stack
   s.pop();

   cout<<"printing the top element in the stack : "<<s.top()<<endl;

 // to check  the stack is empty 
   
   if(s.empty())
   {
      cout<<"stack is empty:"<<endl;

   }
   else{
    cout<<"stack is not empty:"<<endl;
   }
  cout<<"size of stack is :"<<s.size()<<endl;
  
    return 0;

}