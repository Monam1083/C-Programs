#include<iostream>
using namespace std;
class car{

    public:
    string brand,model;
    int year;
    void display_data()
    {
      cout<<"The car brand is :"<<brand<<endl;
      cout<<"The car model is:"<<model<<endl;
      cout<<"The car year is :"<<year<<endl;  
    }

};
int main()
{
    car s1,s2;
    cout<<"car detail 1 :"<<endl;
    s1.brand="honda";
    s1.model="civic";
    s1.year=2015;
    s1.display_data();
    cout<<"car detail 2 :"<<endl;
    s2.brand="toyoto";
    s2.model="corolla";
    s2.year=2020;
    s2.display_data();

    return 0;


}