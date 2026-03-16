#include <iostream>

using namespace std;

class Person{

    protected:
        string name;
        int age;
    
    public:
        Person() {}
        Person(string n, int a) : name(n) , age(a) {}

        void Display(){
            cout << "Name: " << name << "\nAge: " << age << endl;
        }

};

class Student : virtual public Person {

    protected:
        int id, grade;
    
    public:
        Student(int id, int grade) : id(id) , grade(grade) {}

        void Display(){
            cout << "Student ID: " << id << "\nGrade Level: " << grade << endl;
        }
        
}; 

class Teacher : virtual public Person {

    protected:
        string subject;
        int room;
    
    public:
        Teacher(string subject, int room) :subject(subject) , room(room) {}

        void Display(){
            cout << "Subject: " << subject << "\nRoom Number: " << room << endl;
        }
        
}; 

class Graduate_Student: public Student, public Teacher {

    public:
        Graduate_Student(string name, int age, int id, int grade, string subject, int room) 
        : Person(name, age), Student(id, grade) , Teacher(subject, room) {}

        void Display(){
            Person::Display();
            Student::Display();
            Teacher::Display();
        }

};

int main(){

    Graduate_Student S1("Hassan", 20, 0061, 13, "OOP", 10);
    S1.Display();

    return 0;
}