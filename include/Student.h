#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    int studentID;
    string name;
    string department;
    int year;

public:
    Student();  //constructor
    Student(int id, string name, string department, int year);

    void inputStudent();
    void displayStudent() const;

    int getStudentID() const;
    string getName() const;
    string getDepartment() const;
    int getYear() const;

    void setStudentID(int id);
    void setName(string name);
    void setDepartment(string department);
    void setYear(int year);

    string toFileString() const;
    void fromFileString(string line);
};

#endif