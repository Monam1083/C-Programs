#include <iostream>
using namespace std;
class NumberProcessor {
private:
    int num1, num2, num3;

public:
    NumberProcessor(int a, int b, int c) : num1(a), num2(b), num3(c) {}

    void userinput(int a, int b, int c) {
        num1 = a;
        num2 = b;
        num3 = c;
    }

    int findMaximum() {
        return max(max(num1, num2), num3);
    }

    int findMinimum() {
        return min(min(num1, num2), num3);
    }
};

int main() {
    int a, b, c;
      cout<< "Enter three numbers: ";
      cin>>a >> b >>c;

    NumberProcessor np(a, b, c);

     cout<< "Maximum number: " << np.findMaximum()<<endl;
    cout<< "Minimum number: " << np.findMinimum()<<endl;

    return 0;
}   