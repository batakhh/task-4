#include <iostream>
using namespace std;

struct Student {
    string name;
    int studentID;
    double gpa;
};

int main() {
    Student s;

    s.name = "Ali";
    s.studentID = 1234;
    s.gpa = 3.5;

    cout << "Name: " << s.name << endl;
    cout << "ID: " << s.studentID << endl;
    cout << "GPA: " << s.gpa << endl;
}
