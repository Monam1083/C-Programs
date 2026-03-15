#include<iostream>
using namespace std;
        // decimal to binary 
int decToBinary(int decNum)
{
    int ans=0;
    int pow=1;
    while(decNum>0)
    {
        int rem=decNum%2;
        decNum/=2;
        ans += (rem *pow);
       pow *=10;

    }
    return ans;//binary form 
}

    // binary to decimal 
int binToDec(int binNum)
{
    int ans=0;
    int pow=1;
    while(binNum>0)
    {
      int rem=binNum%10;
      binNum/=10;
      ans += (rem *pow);
      pow *=2;
    }
    return ans;//decimal form 
}
int main()
{
    // binary number system 
    int binNum;
    int decNum=50;
    // if we want to implimant the number 1 to 10 decimal to binary conversion we use for loop
    //example 
    // for (int i=0;i<=10;i++)
    // {
    //   cout<<" the decimal number to binary conversion are "<<decToBinary(i)<<endl;
    // } 
    cout<<decToBinary(decNum)<<endl;
    cout<<binToDec(101)<<endl;

    return 0;


}