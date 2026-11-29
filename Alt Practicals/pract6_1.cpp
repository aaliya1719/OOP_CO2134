//Practicing Multiple Student Records using Fstream operations
#include<iostream>
#include<string>
#include<fstream>
using namespace std;

class Student {
    public:
    string name;
    int rollno;
    int age;

    void accept() {
        cout<<"\nEnter Name: ";
        getline(cin, name);

        cout<<"\nEnter Roll No: ";
        cin>>rollno;

        cout<<"\nEnter Age: ";
        cin>>age;
        cin.ignore();
    }

    void display() {
        cout<<"\nName: "<<name<<endl;
        cout<<"\nRoll No: "<<rollno<<endl;
        cout<<"\nAge: "<<age<<endl;
    }
};

int main() {
    int n;

    cout<<"\nEnter Number of Students: ";
    cin>>n;

    cin.ignore();

    ofstream fout("student.txt", ios::app);

    if(!fout) {
        cout<<"\nError Opening File!";
        return 1;
    }

    for(int i = 0; i < n; i++) {
        Student s;
        cout<<"\nEnter Details for Student "<<i+1;
        s.accept();

        fout<<s.name<<endl;
        fout<<s.rollno<<endl;
        fout<<s.age<<endl;
    }

    fout.close();

    ifstream fin("student.txt");
    Student s;

    while(getline(fin, s.name)) {
        fin>>s.rollno;
        fin>>s.age;
        fin.ignore();

        s.display();
    }

    fin.close();

    return 0;
}