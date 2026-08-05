#include "Library.h"
#include <iostream>
#include <fstream>
#include "DateHelper.h"

using namespace std;

Library::Library()
{
    loadBooks();
    loadStudents();
    loadTransactions();
}

// ================= BOOK MANAGEMENT =================

void Library::addBook()
{
    Book b;
    b.inputBook();

    books.push_back(b);

    saveBooks();

    cout << "\nBook Added Successfully!\n";
}

void Library::displayBooks()
{
    if (books.empty())
    {
        cout << "\nNo Books Available.\n";
        return;
    }

    cout << "\n========== BOOK LIST ==========\n";

    for (const Book &b : books)
    {
        b.displayBook();
    }
}

void Library::searchBook()
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (const Book &b : books)
    {
        if (b.getBookID() == id)
        {
            b.displayBook();
            return;
        }
    }

    cout << "\nBook Not Found!\n";
}

void Library::updateBook()
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();

    for (Book &b : books)
    {
        if (b.getBookID() == id)
        {
            string title, author, category;

            cout << "Enter New Title: ";
            getline(cin, title);

            cout << "Enter New Author: ";
            getline(cin, author);

            cout << "Enter New Category: ";
            getline(cin, category);

            b.setTitle(title);
            b.setAuthor(author);
            b.setCategory(category);

            saveBooks();

            cout << "\nBook Updated Successfully!\n";
            return;
        }
    }

    cout << "\nBook Not Found!\n";
}

void Library::deleteBook()
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (auto it = books.begin(); it != books.end(); ++it)
    {
        if (it->getBookID() == id)
        {
            books.erase(it);

            saveBooks();

            cout << "\nBook Deleted Successfully!\n";
            return;
        }
    }

    cout << "\nBook Not Found!\n";
}

// ================= FILE HANDLING =================

void Library::saveBooks()
{
    ofstream file("books.txt");

    for (const Book &b : books)
    {
        file << b.toFileString() << endl;
    }

    file.close();
}

void Library::loadBooks()
{
    books.clear();

    ifstream file("books.txt");

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        Book b;

        b.fromFileString(line);

        books.push_back(b);
    }

    file.close();
}

// ================= STUDENT MANAGEMENT =================

void Library::addStudent()
{
    Student s;
    s.inputStudent();

    students.push_back(s);

    saveStudents();

    cout << "\nStudent Registered Successfully!\n";
}

void Library::displayStudents()
{
    if (students.empty())
    {
        cout << "\nNo Students Registered.\n";
        return;
    }

    cout << "\n========== STUDENT LIST ==========\n";

    for (const Student &s : students)
    {
        s.displayStudent();
    }
}

void Library::searchStudent()
{
    int id;

    cout << "\nEnter Student ID: ";
    cin >> id;

    for (const Student &s : students)
    {
        if (s.getStudentID() == id)
        {
            s.displayStudent();
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

// ================= STUDENT FILE HANDLING =================

void Library::saveStudents()
{
    ofstream file("students.txt");

    for (const Student &s : students)
    {
        file << s.toFileString() << endl;
    }

    file.close();
}

void Library::loadStudents()
{
    students.clear();

    ifstream file("students.txt");

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        Student s;
        s.fromFileString(line);

        students.push_back(s);
    }

    file.close();
}

void Library::issueBook()
{
    int studentId, bookId;

    cout << "\nEnter Student ID: ";
    cin >> studentId;

    bool studentFound = false;
    for (const Student &s : students)
    {
        if (s.getStudentID() == studentId)
        {
            studentFound = true;
            break;
        }
    }

    if (!studentFound)
    {
        cout << "\nStudent not found!\n";
        return;
    }

    cout << "Enter Book ID: ";
    cin >> bookId;

    for (Book &b : books)
    {
        if (b.getBookID() == bookId)
        {
            if (b.isIssued())
            {
                cout << "\nBook is already issued.\n";
                return;
            }

            b.setIssued(true);

            Transaction t;

            int transactionId = transactions.size() + 1;

           string issueDate = getCurrentDate();
           string dueDate = getDueDate(14);
            t.inputTransaction(transactionId,
                               studentId,
                               bookId,
                               issueDate,
                               dueDate);

            transactions.push_back(t);

            saveBooks();
            saveTransactions();

            cout << "\nBook Issued Successfully!\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}

void Library::returnBook()
{
    int bookId;

    cout << "\nEnter Book ID: ";
    cin >> bookId;

    for (Book &b : books)
    {
        if (b.getBookID() == bookId)
        {
            if (!b.isIssued())
            {
                cout << "\nBook is already available.\n";
                return;
            }

            b.setIssued(false);

            for (Transaction &t : transactions)
            {
                if (t.getBookID() == bookId && !t.isReturned())
                {
                    t.setReturned(true);
                    t.setReturnDate("10/08/2026");
                    break;
                }
            }

            saveBooks();
            saveTransactions();

            cout << "\nBook Returned Successfully!\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}

void Library::viewTransactions()
{
    if (transactions.empty())
    {
        cout << "\nNo Transactions Found.\n";
        return;
    }

    cout << "\n=========== TRANSACTIONS ===========\n";

    for (const Transaction &t : transactions)
    {
        t.displayTransaction();
    }
}

void Library::saveTransactions()
{
    ofstream file("transactions.txt");

    for (const Transaction &t : transactions)
    {
        file << t.toFileString() << endl;
    }

    file.close();
}

void Library::loadTransactions()
{
    transactions.clear();

    ifstream file("transactions.txt");

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        Transaction t;

        t.fromFileString(line);

        transactions.push_back(t);
    }

    file.close();
}

// ================= LIBRARY STATISTICS =================

void Library::showStatistics()
{
    int totalBooks = books.size();
    int issuedBooks = 0;

    for (const Book &b : books)
    {
        if (b.isIssued())
            issuedBooks++;
    }

    int availableBooks = totalBooks - issuedBooks;
    int totalStudents = students.size();
    int totalTransactions = transactions.size();

    cout << "\n========================================";
    cout << "\n         LIBRARY DASHBOARD";
    cout << "\n========================================";
    cout << "\nTotal Books        : " << totalBooks;
    cout << "\nAvailable Books    : " << availableBooks;
    cout << "\nIssued Books       : " << issuedBooks;
    cout << "\n----------------------------------------";
    cout << "\nTotal Students     : " << totalStudents;
    cout << "\n----------------------------------------";
    cout << "\nTotal Transactions : " << totalTransactions;
    cout << "\n========================================\n";
}