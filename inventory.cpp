#include <iostream>
#include <fstream>
using namespace std;

// Abstract Class (Abstraction)
class Item
{
protected:
    int id;
    string name;

public:
    virtual void input() = 0;
    virtual void display() = 0;
    virtual void save() = 0;
};

// Derived Class (Inheritance + Encapsulation)
class Inventory : public Item
{
private:
    int qty;

public:
    void input()
    {
        cout << "Enter ID, Name, Quantity: ";
        cin >> id >> name >> qty;

        if (qty < 0)
            cout << "Invalid quantity!\n";
    }

    void display()
    {
        cout << "ID: " << id << " Name: " << name << " Quantity: " << qty << endl;
    }

    // File Handling (Write)
    void save()
    {
        ofstream fout("inventory.txt", ios::app);
        fout << id << " " << name << " " << qty << endl;
        fout.close();
    }
};

// Function to read and display file data
void showFromFile()
{
    ifstream fin("inventory.txt");

    int id, qty;
    string name;

    cout << "\n--- Stored Inventory ---\n";

    while (fin >> id >> name >> qty)
    {
        cout << "ID: " << id << " Name: " << name << " Quantity: " << qty << endl;
    }

    fin.close();
}

int main()
{
    int choice;
    Item *i;

    do
    {
        cout << "\n1. Add Item\n2. Display Current Item\n3. Show All Items (File)\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            i = new Inventory(); // Polymorphism
            i->input();
            i->save();
            cout << "Item saved successfully!\n";
            delete i;
        }

        else if (choice == 2)
        {
            cout << "Enter item again to display:\n";
            i = new Inventory();
            i->input();
            i->display();
            delete i;
        }

        else if (choice == 3)
        {
            showFromFile();
        }

        else if (choice == 4)
        {
            cout << "Exiting...\n";
        }

        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}