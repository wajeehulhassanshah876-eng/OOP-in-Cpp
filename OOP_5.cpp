#include <iostream>
using namespace std;
class Bank
{
private:
    string Customer_name;
    string Account_no;
    double balance;
    double last_deposit;
    double last_withdraw;

public:
    Bank(string Customer_name, string Account_no, double balance)
    {
        this->Customer_name = Customer_name;
        this->Account_no = Account_no;
        this->balance = balance;
        this->last_deposit = last_deposit;
        this->last_withdraw = last_withdraw;
    }

    string warning()
    {
        if (balance <= 1000)
        {
            cout << " Warning! Your balance is low than 1000! " << endl;
        }
    }
    void deposit(double amount)

    {
        if (amount > 0)
        {
            balance += amount;
            last_deposit = amount;
            cout << " Your amount is successfully deposit." << endl;
        }
        else
        {
            cout << "Invalid number!" << endl;
        }
    }
    void withdraw(double amount)
    {
        if (amount > 0 && amount == balance)
        {
            balance -= amount;
            last_withdraw = amount;
            cout << " Your amount is successfully withdraw." << endl;
        }
        else
        {
            cout << " Your balance is insufficient! " << endl;
        }
    }
    void check()
    {
        cout << balance << endl;
    }
    void show()
    {
        cout << " Customer name is: " << Customer_name << endl;
        cout << " Account number is: " << Account_no << endl;
        cout << " Deposit amount is: " << last_deposit << endl;
        cout << " Withdraw amount is: " << last_withdraw << endl;
        cout << " The balance is: " << balance << endl;
        warning();
    }
};
int main()
{
    Bank b1("Ali", "12534", 1000);
    Bank b2("AKram", "126534", 500);
    cout << "=================================" << endl;
    cout << "         ==Customer 01==  " << endl;
    cout << "=================================" << endl;
    b1.deposit(500);
    b1.withdraw(100);
    b1.show();
    cout << "=================================" << endl;
    cout << "         ==Customer 02==  " << endl;
    cout << "=================================" << endl;
    b2.deposit(100);
    b2.withdraw(50);
    b2.show();

    return 0;
}
