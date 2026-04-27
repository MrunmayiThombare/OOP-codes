#include <iostream>
#include <fstream>
using namespace std;

class Account
{
protected:
    float balance;

public:
    Account(float b) { balance = b; }

    virtual void deposit(float amt)
    {
        balance += amt;
    }

    virtual void withdraw(float amt)
    {
        if (amt > balance)
            throw "Insufficient Balance";
        balance -= amt;
    }

    virtual void display()
    {
        cout << "Balance: " << balance << endl;
    }
};

class ATM : public Account
{
public:
    ATM(float b) : Account(b) {}
};

int main()
{
    float bal, amt;
    int choice;

    cout << "Enter initial balance: ";
    cin >> bal;

    ATM a(bal);

    do
    {
        cout << "\n1.Deposit\n2.Withdraw\n3.Display\n4.Exit\nEnter choice: ";
        cin >> choice;

        try
        {
            switch (choice)
            {
            case 1:
                cout << "Enter amount: ";
                cin >> amt;
                a.deposit(amt);
                break;

            case 2:
                cout << "Enter amount: ";
                cin >> amt;
                a.withdraw(amt);
                break;

            case 3:
                a.display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
            }
        }
        catch (const char *msg)
        {
            cout << msg << endl;
        }

    } while (choice != 4);

    ofstream f("atm.txt");
    f << "Final Balance: " << bal;
    f.close();

    return 0;
}