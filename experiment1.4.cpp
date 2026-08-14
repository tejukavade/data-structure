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

void addStudent(Student *s, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Student " << i + 1 << endl;

        cout << "Roll Number: ";
        cin >> (s + i)->rollNo;

        cout << "Name: ";
        cin >> (s + i)->name;

        cout << "Age: ";
        cin >> (s + i)->age;

        cout << "Marks: ";
        cin >> (s + i)->marks;
    }
}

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
    Student students[100];
    int n;

    cout << "STUDENT RECORD MANAGEMENT SYSTEM\n";

    cout << "\nEnter number of students: ";
    cin >> n;

    if (n < 1 || n > 100)
    {
        cout << "Invalid number of students!";
        return 0;
    }

    addStudent(students, n);
    displayStudent(students, n);

    return 0;
}

