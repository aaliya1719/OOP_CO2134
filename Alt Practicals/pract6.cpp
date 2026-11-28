
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    int age, rollno;

    void accept()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Roll Number: ";
        cin >> rollno;
    }

    void display()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nRoll Number: " << rollno;
    }
};

int main()
{
    Student s;

    // Writing into text file
    ofstream fout("student.txt");

    s.accept();

    fout << s.name << endl;
    fout << s.age << endl;
    fout << s.rollno << endl;

    fout.close();

    // Reading from text file
    ifstream fin("student.txt");

    fin >> s.name;
    fin >> s.age;
    fin >> s.rollno;

    cout << "\nStudent Details from File:";
    s.display();

    fin.close();

    return 0;
}
