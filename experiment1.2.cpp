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

int main()
{
    Student students[100];
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    addStudent(students, n);

    return 0;
}

