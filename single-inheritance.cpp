#include <iostream>
using namespace std;

class human {
private:
public:
    string name;
    int id;
    int age;

    human() {
        cout << "Welcome" << endl;
    }

    void display() {
        cout << "Class Working" << endl;
        cout << "Human name is " << name << endl;
        cout << "Human id is " << id << endl;
        cout << "Human age is " << age << endl;
        cout << "______________________________________________" << endl;
    }
};

class student : public human {
private:
public:
    int roll;
    string sub;

    void display() {
        cout << "Class Working" << endl;
        cout << "Student name is " << name << endl;
        cout << "Student id is " << id << endl;
        cout << "Student age is " << age << endl;
        cout << "Student sub is " << sub << endl;
        cout << "Student roll is " << roll << endl;
        cout << "______________________________________________" << endl;
    }
};

int main() {
    human h1;
    h1.name = "Naeem";
    h1.id = 1111;
    h1.age = 18;
    h1.display();

    student s1;
    s1.name = "Ali";
    s1.age = 16;
    s1.roll = 11;
    s1.id = 12;
    s1.sub = "computer";
    s1.display();

    cout << "We can also take values from user" << endl;

    cout << "Enter human name" << endl;
    cin >> h1.name;
    cout << "Enter human age" << endl;
    cin >> h1.age;
    cout << "Enter human id" << endl;
    cin >> h1.id;
    h1.display();

    cout << "____________________________" << endl;

    cout << "Enter student name" << endl;
    cin >> s1.name;
    cout << "Enter student age" << endl;
    cin >> s1.age;
    cout << "Enter student id" << endl;
    cin >> s1.id;
    cout << "Enter roll number" << endl;
    cin >> s1.roll;
    cout << "Enter subject" << endl;
    cin >> s1.sub;
    s1.display();

    return 0;
}
