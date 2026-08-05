#include "Student.h"
#include <sstream>

Student::Student()
{
    studentID = 0;
    name = "";
    department = "";
    year = 0;
}

Student::Student(int id, string n, string dept, int yr)
{
    studentID = id;
    name = n;
    department = dept;
    year = yr;
}

void Student::inputStudent()
{
    cout << "\nEnter Student ID: ";
    cin >> studentID;
    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Department: ";
    getline(cin, department);

    cout << "Enter Year: ";
    cin >> year;
}

void Student::displayStudent() const
{
    cout << "\n----------------------------";
    cout << "\nStudent ID : " << studentID;
    cout << "\nName       : " << name;
    cout << "\nDepartment : " << department;
    cout << "\nYear       : " << year;
    cout << "\n----------------------------\n";
}

int Student::getStudentID() const
{
    return studentID;
}

string Student::getName() const
{
    return name;
}

string Student::getDepartment() const
{
    return department;
}

int Student::getYear() const
{
    return year;
}

void Student::setStudentID(int id)
{
    studentID = id;
}

void Student::setName(string n)
{
    name = n;
}

void Student::setDepartment(string dept)
{
    department = dept;
}

void Student::setYear(int yr)
{
    year = yr;
}

string Student::toFileString() const
{
    return to_string(studentID) + "|" +
           name + "|" +
           department + "|" +
           to_string(year);
}

void Student::fromFileString(string line)
{
    stringstream ss(line);
    string temp;

    getline(ss, temp, '|');
    studentID = stoi(temp);

    getline(ss, name, '|');
    getline(ss, department, '|');

    getline(ss, temp);
    year = stoi(temp);
}