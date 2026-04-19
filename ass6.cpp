#include <iostream>
#include <fstream>
using namespace std;
class Student
{
public:
    int ID;
    string name;
    float marks;

    void display()
    {
        cout << ID << " " << name << " " << marks << endl;
    }
} s[10];
int main()
{
    int count = 0;
    // INPUT STREAM (Reading)
    fstream file("example.txt", ios::in);
    if (file.is_open())
    {
        while (file >> s[count].ID >> s[count].name >> s[count].marks)
        {
            count++;
        }
        file.close();
    }
    else
    {
        cout << "Unable to open file for reading" << endl;
        return 1;
    }
    cout << "Student Data" << endl;
    for (int i = 0; i < count; i++)
    {
        s[i].display();
    }

    // OUTPUT STREAM (Writing)
    file.open("example.txt", ios::out);
    if (file.is_open())
    {
        for (int i = 0; i < count; i++)
        {
            file << s[i].ID << " " << s[i].name << " " << s[i].marks << endl;
        }
        file.close();
        cout << "Data written back successfully" << endl;
    }
    else
    {
        cout << "Unable to open file for writing" << endl;
    }
    return 0;
}