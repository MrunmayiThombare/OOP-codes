#include <iostream>
#include <fstream>
using namespace std;

// Abstract Class
class LibraryItem
{
public:
    virtual float calculateFine(int days) = 0;
};

// Book Class
class Book : public LibraryItem
{
public:
    float calculateFine(int days)
    {
        return days * 0.5;
    }
};

// Media Class
class Media : public LibraryItem
{
public:
    float calculateFine(int days)
    {
        return days * 2;
    }
};

int main()
{
    int choice, days;
    float fine;
    LibraryItem *item;

    do
    {
        cout << "\n1.Book\n2.Media\n3.View Records\n4.Exit\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            item = new Book();
            cout << "Enter late days: ";
            cin >> days;

            fine = item->calculateFine(days);
            cout << "Fine: " << fine << endl;

            // File Handling (Write inside switch)
            {
                ofstream fout("library.txt", ios::app);
                fout << "Book " << days << " days Fine: " << fine << endl;
                fout.close();
            }

            delete item;
            break;

        case 2:
            item = new Media();
            cout << "Enter late days: ";
            cin >> days;

            fine = item->calculateFine(days);
            cout << "Fine: " << fine << endl;

            // File Handling (Write inside switch)
            {
                ofstream fout("library.txt", ios::app);
                fout << "Media " << days << " days Fine: " << fine << endl;
                fout.close();
            }

            delete item;
            break;

        case 3:
        {
            // File Handling (Read)
            ifstream fin("library.txt");
            string line;

            cout << "\n--- Stored Records ---\n";
            while (getline(fin, line))
            {
                cout << line << endl;
            }

            fin.close();
            break;
        }

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 4);

    return 0;
}