#include <iostream>
#include <vector>
using namespace std;

float Average(vector<int>::iterator begin, vector<int>::iterator end)
{
    int sum = 0;
    int count = 0;

    for (auto it = begin; it != end; ++it)
    {
        sum += *it;
        count++;
    }

    if (count == 0)
        return 0;

    return (float)sum / count;
}

int Minimum(vector<int>::iterator begin, vector<int>::iterator end)
{
    if (begin == end)
    {
        cout << "Vector is empty\n";
        return -1;
    }

    int minVal = *begin;

    for (auto it = begin + 1; it != end; ++it)
    {
        if (*it < minVal)
        {
            minVal = *it;
        }
    }

    return minVal;
}

int Maximum(vector<int>::iterator begin, vector<int>::iterator end)
{
    if (begin == end)
    {
        cout << "Vector is empty\n";
        return -1;
    }

    int maxVal = *begin;

    for (auto it = begin + 1; it != end; ++it)
    {
        if (*it > maxVal)
        {
            maxVal = *it;
        }
    }

    return maxVal;
}

int main()
{
    vector<int> grades;
    int n, value;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter grades:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        grades.push_back(value);
    }

    cout << "\nGrades: ";
    for (auto it = grades.begin(); it != grades.end(); ++it)
    {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Average: " << Average(grades.begin(), grades.end()) << endl;
    cout << "Minimum: " << Minimum(grades.begin(), grades.end()) << endl;
    cout << "Maximum: " << Maximum(grades.begin(), grades.end()) << endl;

    return 0;
}