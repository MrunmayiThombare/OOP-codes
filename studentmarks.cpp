#include <iostream>
#include <fstream>
using namespace std;

class Person
{
public:
    string name;
    virtual void display() = 0;
};

class Student : public Person
{
public:
    int marks[5], total;
    float avg;

    void accept()
    {
        cout << "Enter name: ";
        cin >> name;

        total = 0;
        cout << "Enter marks: ";
        for (int i = 0; i < 5; i++)
        {
            cin >> marks[i];
            total += marks[i];
        }
        avg = total / 5.0;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << avg << endl;
    }
};

int main()
{
    Student s[5];
    int choice, count = 0;

    do
    {
        cout << "\n1.Add Student\n2.Display All\n3.Exit\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (count < 5)
            {
                s[count].accept();
                count++;
            }
            else
            {
                cout << "Limit reached\n";
            }
            break;

        case 2:
            for (int i = 0; i < count; i++)
            {
                s[i].display();
            }
            break;

        case 3:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 3);

    ofstream f("student.txt");
    for (int i = 0; i < count; i++)
    {
        f << s[i].name << " " << s[i].total << endl;
    }
    f.close();

    return 0;
}