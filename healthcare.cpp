#include <iostream>
#include <fstream>
using namespace std;

// Abstract Class
class User
{
public:
    virtual void input() = 0;
    virtual void displayInfo() = 0;
    virtual void save() = 0;
};

// Patient Class
class Patient : public User
{
private:
    string name;
    int age;

public:
    void input()
    {
        cout << "Enter Patient Name and Age: ";
        cin >> name >> age;
    }

    void displayInfo()
    {
        cout << "Patient Info:\n";
        cout << "Name: " << name << "\nAge: " << age << endl;
    }

    void save()
    {
        ofstream fout("patients.txt", ios::app);
        fout << name << " " << age << endl;
        fout.close();
    }

    string getName() { return name; }
};

// Doctor Class
class Doctor : public User
{
private:
    string name;
    string specialization;

public:
    void input()
    {
        cout << "Enter Doctor Name and Specialization: ";
        cin >> name >> specialization;
    }

    void displayInfo()
    {
        cout << "Doctor Info:\n";
        cout << "Name: " << name << "\nSpecialization: " << specialization << endl;
    }

    void save()
    {
        ofstream fout("doctors.txt", ios::app);
        fout << name << " " << specialization << endl;
        fout.close();
    }

    string getName() { return name; }
};

// Booking Class
class Booking
{
public:
    Patient p;
    Doctor d;

    void createBooking()
    {
        cout << "\n--- Enter Patient Details ---\n";
        p.input();
        p.save();

        cout << "\n--- Enter Doctor Details ---\n";
        d.input();
        d.save();

        ofstream fout("bookings.txt", ios::app);
        fout << p.getName() << " booked with " << d.getName() << endl;
        fout.close();

        cout << "\n--- Booking Confirmed ---\n";
        p.displayInfo();
        d.displayInfo();
    }
};

// Manager Class
class ClinicManager
{
public:
    void manage()
    {
        cout << "Managing Clinic System...\n";
    }
};

// Function to show file data
void showFile(string filename)
{
    ifstream fin(filename);
    string line;

    cout << "\n--- Data from " << filename << " ---\n";

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    fin.close();
}

int main()
{
    int choice;
    User *u;
    Booking b;
    ClinicManager cm;

    do
    {
        cout << "\n1. Add Patient\n2. Add Doctor\n3. Book Appointment\n4. Manage Clinic\n5. View Records\n6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Patient p;
            u = &p;
            u->input();
            u->displayInfo();
            u->save();
            break;
        }

        case 2:
        {
            Doctor d;
            u = &d;
            u->input();
            u->displayInfo();
            u->save();
            break;
        }

        case 3:
            b.createBooking();
            break;

        case 4:
            cm.manage();
            break;

        case 5:
        {
            int sub;
            cout << "\n1. Patients\n2. Doctors\n3. Bookings\nEnter choice: ";
            cin >> sub;

            if (sub == 1)
                showFile("patients.txt");
            else if (sub == 2)
                showFile("doctors.txt");
            else if (sub == 3)
                showFile("bookings.txt");
            else
                cout << "Invalid choice\n";
            break;
        }

        case 6:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}