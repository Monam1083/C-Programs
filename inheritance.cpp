#include<iostream>
using namespace std;
class Animal
{
   public:
   string name;
   void eat()
   {
    cout<<"I am animal:"<<endl;
    
    cout<<"i can eat"<<endl;
   }
   void sleep()
   {
    cout<<"i can sleep"<<endl;

   }
   void speak()
   {
    cout<<"i can barak  whooo whoo :"<<endl;

   }
};
class Dog : public Animal{
    public:
    void getinfo(){

    
    cout<<"My name is :"<<name<<endl;
    cin>>name;

    }
};
int main()
{
   Dog d1;
   d1.eat();
   d1.sleep();
   d1.speak();
   d1.getinfo();
  return 0;
    

}