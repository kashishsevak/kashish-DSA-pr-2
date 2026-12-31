#include <iostream>
#include<string>
#include <vector>

using namespace std;

template <typename T1, typename T2>

class MemoryCalculate
{
private:
    T1 id;
    T2 name;

public:
    MemoryCalculate(T1 id, T2 name)
    {
        this->id = id;
        this->name = name;
    }

    void getMemoryCalculate()
    {
        cout << "Student id is: " << this->id << endl;
        cout << "Student name is: " << this->name << endl;
    }
};

int main()
{
    vector<int> v1;
    vector<string> v2;

    int id, n, choice;
    string name;

    do
    {
        cout << "1 for add students data." << endl;
        cout << "2 for display students data." << endl;
        cout << "3 for remove student data by ID." << endl;
        cout << "4 for search student data by ID." << endl;
        cout << "0 for exit." << endl;
        cout << "Select choice: ";
        cin >> choice;
        cout << endl;

        switch (choice)
        {
        case 1:
            cout << "Enter number of student to add in list: ";
            cin >> n;
            cout << endl;
            if (n > 0)
            {
                for (int i = 0; i < n; i++)
                {
                    cout << "Enter student I'd: ";
                    cin >> id;

                    cout << "Enter student name: ";
                    cin >> name;
                    cout << endl;

                    v1.push_back(id);
                    v2.push_back(name);
                }
            }
            break;

        case 2:
            if (v1.empty())
            {
                cout << "No student data available!" << endl;
            }
            else
            {
                for (int i = 0; i < v1.size(); i++)
                {
                    MemoryCalculate<int, string> m1(v1[i], v2[i]);
                    m1.getMemoryCalculate();
                    cout << endl;
                }
            }
            break;

        case 3:
            cout << "Enter student ID to remove: ";
            cin >> id;

            for (int i = 0; i < v1.size(); i++)
            {
                if (v1[i] == id)
                {
                    v1.erase(v1.begin() + i);
                    v2.erase(v2.begin() + i);

                    cout << endl << "Student data removed successfully!" << endl;
                    break;
                }
            }
            break;

        case 4:
            cout << "Enter student ID to search: ";
            cin >> id;

            for (int i = 0; i < v1.size(); i++)
            {
                if (v1[i] == id)
                {
                    MemoryCalculate<int, string> m1(v1[i], v2[i]);
                    m1.getMemoryCalculate();
                    cout << endl;
                    break;
                }
            }
            break;

        case 0:
            cout << endl
                 << "Exit!!!..";
            break;

        default:
            cout << "Invalid Choice!!" << endl;
            break;
        }

    } while (choice != 0);

    return 0;
}