#include <iostream>

using namespace std;

struct Student
{
    int studentID;
    string name;
    short yearInSchool;
    double gpa;
};

int main()
{
    Student bill;

    Student stu1;
    
    cin >> stu1.studentID;
    cin.ignore();
    getline(cin, stu1.name);
    stu1.yearInSchool = 2;
    stu1.gpa = 3.75;

    if (stu1.gpa > 3.6)
        cout << stu1.name << " has hornors";

    return 0;
}