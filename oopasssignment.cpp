#include <iostream>
using namespace std;
class Employee {
protected:
    string name;
    double baseSalary;

public:
    Employee(string n, double base) : name(n), baseSalary(base) {}

    virtual double calculateSalary() const = 0; 

    virtual void display() const {
        cout << "Employee Name: " << name << endl;
        cout << "Base Salary: " << baseSalary << endl;
    }
};

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(string n, double base, double b) : Employee(n, base), bonus(b) {}

    double calculateSalary() const override {
        return baseSalary + bonus;
    }

    void display() const override {
        Employee::display();
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};

class Developer : public Employee {
private:
    int overtimeMinutes;

public:
    Developer(string n, double base, int overtime) : Employee(n, base), overtimeMinutes(overtime) {}

    double calculateSalary() const override {
        if (overtimeMinutes >= 60) {
            return baseSalary + 2000;
        } else if (overtimeMinutes > 30) {
            return baseSalary + 1000;
        } else {
            return baseSalary;
        }
    }

    void display() const override {
        Employee::display();
        cout << "Overtime Minutes: " << overtimeMinutes << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};

class Runner : public Employee {
private:
    int numLeaves;

public:
    Runner(string n, double base, int leaves) : Employee(n, base), numLeaves(leaves) {}

    double calculateSalary() const override {
        if (numLeaves > 5) {
            return baseSalary - 2000;
        } else if (numLeaves > 3) {
            return baseSalary - 1000;
        } else {
            return baseSalary;
        }
    }

    void display() const override {
        Employee::display();
        cout << "Number of Leaves: " << numLeaves << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};

int main() {
    
    Employee* manager = new Manager("Ali", 50000, 10000);
    Employee* developer = new Developer("umar", 40000, 45); 
    Employee* runner = new Runner("Ahmad", 30000, 4);    

    // Store instances in a vector of Employee pointers
    <Employee*> employees = {manager, developer, runner};
    return 0;
}
