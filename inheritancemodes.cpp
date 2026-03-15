#include<iostream>
using namespace std;
class Animal
{
    private:
    string colour;
    protected:
    string type;
    public:
    void eat()
    {
        cout<<"i can eat"<<endl;

    }
    void sleep()
    {
        cout<<"i can sleep"<<endl;

    }
    void speak()
    {
        cout<<"i can barak! whooo whooo"<<endl;

    }
    void setcolour(string c)
    {
        colour=c;

    }
       string  getcolour()
    {
        return colour;

    }
};
class Dog :public Animal
{
    public:
    void settype(string tp)
    {
        type=tp;

    }
    void displayinfo(string c)
    {
        cout<<"i am a"<<type<<endl;
        cout<<"My colour is :"<<c<<endl;
    }
};
int main()
{
    Dog d1;
    d1.eat();
    d1.sleep();
    d1.speak();
    d1.setcolour("black");
    d1.settype("mammal");
    d1.displayinfo(d1.getcolour());
    return 0;

}
