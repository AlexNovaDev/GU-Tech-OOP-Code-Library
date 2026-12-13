#include <iostream>
#include <string>
using namespace std;

class Student
{

private:

    string name;
    int rollNo;
    float marks;

public:
    Student()
    {
        name = "Unknown";
        rollNo = 0;
        marks = 0.0;

        cout << "Default Constructor Called!" << endl;
    }

    Student(string n, int r, float m)
    {
        name = n;
        rollNo = r;
        marks = m;

        cout << "Parameterized Constructor Called!" << endl;
    }

    void display()
    {
        cout << "\nName: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{

    Student student1;
    student1.display();

    Student student2("Absar Ahmed Khan", 101, 85.5);
    student2.display();

    return 0;
}