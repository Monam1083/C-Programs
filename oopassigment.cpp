#include <iostream>
using namespace std;
class Customer {
private:
    string name;
    int accountNumber;
    double accountBalance;

public:
    Customer(string customerName, int accNumber, double accBalance)
        : name(customerName), accountNumber(accNumber), accountBalance(accBalance) {}
    friend class Bank;
};

class Bank {
public:   
    void displayCustomerDetail(const Customer& customer) {
        cout << "Customer Name: " << customer.name << endl;
        cout << "Account Number: " << customer.accountNumber <<endl;
        cout << "Account Balance: " << customer.accountBalance <<endl;
    }
    void deposit(Customer& customer, double amount) {
        customer.accountBalance += amount;
        cout << "Deposited " << amount << " to the account." <<endl;
        cout << "New Account Balance: " << customer.accountBalance <<endl;
    }
};

int main() {
    
    Customer customer("Ali", 12345, 50000.23);  
    Bank bank;
    bank.displayCustomerDetail(customer);  
    bank.deposit(customer, 40000.0); 
    return 0;
}
