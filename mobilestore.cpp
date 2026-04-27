#include <iostream>
#include <fstream>
using namespace std;

// Abstract Class
class Device
{
protected:
    string brand, model;

public:
    virtual void input() = 0;
    virtual void display() = 0;
};

// Mobile
class Mobile : public Device
{
    float price;

public:
    void input()
    {
        cin >> brand >> model >> price;
        if (price < 0)
            throw "Invalid price";
    }

    void display()
    {
        cout << "Mobile: " << brand << " " << model << " " << price << endl;
    }

    float getPrice() { return price; }
    string getBrand() { return brand; }
    string getModel() { return model; }
};

// Laptop
class Laptop : public Device
{
    float price;

public:
    void input()
    {
        cin >> brand >> model >> price;
        if (price < 0)
            throw "Invalid price";
    }

    void display()
    {
        cout << "Laptop: " << brand << " " << model << " " << price << endl;
    }

    float getPrice() { return price; }
    string getBrand() { return brand; }
    string getModel() { return model; }
};

int main()
{
    int choice;
    Device *d;

    do
    {
        cout << "\n1.Mobile\n2.Laptop\n3.View\n4.Exit\n";
        cin >> choice;

        try
        {
            switch (choice)
            {

            case 1:
            case 2:
            {
                string type = (choice == 1) ? "Mobile" : "Laptop";

                if (choice == 1)
                    d = new Mobile();
                else
                    d = new Laptop();

                d->input();
                d->display();

                ofstream fout("device.txt", ios::app);
                fout << type << " ";

                // Downcasting to access getters
                if (choice == 1)
                {
                    Mobile *m = (Mobile *)d;
                    fout << m->getBrand() << " " << m->getModel() << " " << m->getPrice();
                }
                else
                {
                    Laptop *l = (Laptop *)d;
                    fout << l->getBrand() << " " << l->getModel() << " " << l->getPrice();
                }

                fout << endl;
                fout.close();

                delete d;
                break;
            }

            case 3:
            {
                ifstream fin("device.txt");
                string line;
                while (getline(fin, line))
                    cout << line << endl;
                fin.close();
                break;
            }

            case 4:
                cout << "Exit\n";
                break;

            default:
                cout << "Invalid\n";
            }
        }
        catch (const char *e)
        {
            cout << e << endl;
        }

    } while (choice != 4);

    return 0;
}