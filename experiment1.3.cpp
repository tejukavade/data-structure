#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int rollNo;
    string name;
    int age;
    float marks;
};

void displayStudent(Student *s, int n)
{
    cout << "\n----- STUDENT RECORDS -----\n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Roll Number: " << (s + i)->rollNo << endl;
        cout << "Name: " << (s + i)->name << endl;
        cout << "Age: " << (s + i)->age << endl;
        cout << "Marks: " << (s + i)->marks << endl;
    }
}

int main()
{
    Student students[2];

    students[0] = {1, "Rahul", 20, 85.5};
    students[1] = {2, "Amit", 21, 90.5};

    displayStudent(students, 2);

    return 0;
}

