#include <iostream>
using namespace std;
class bankacc
{
private:
    int balance;

protected:
    int accno;

public:
    void input()
    {
        cout << "enter the account no : ";
        cin >> accno;
        cout << "enter the balance : ";
        cin >> balance;
    }
    void deposit(double amount)
    {
        cout << "\nEnter the amount to deposit : ";
        cin >> amount;
        if (amount > 0)
        {
            balance += amount;
            cout << " Amount deposited successfully\n";
        }
        else
        {
            cout << "The amount cannot be negative\n";
        }
    }
    void withdraw(double amount)
    {
        cout << "\nEnter the amount to withdraw : ";
        cin >> amount;
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdraw successfull\n";
        }
        else
        {
            cout << "Withdraw unsuccessfull";
        }
    }
    double getbalance()
    {
        return balance;
    }
} ba;
int main()
{
    double amount;
    ba.input();

    ba.deposit(amount);
    cout << "Current Balance: " << ba.getbalance() << endl;

    ba.withdraw(amount);

    cout << "Current Balance: " << ba.getbalance() << endl;

    return 0;
}