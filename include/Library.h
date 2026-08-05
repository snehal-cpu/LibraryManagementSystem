#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "Student.h"
#include "Transaction.h"

using namespace std;

class Library
{
private:
    vector<Book> books;
    vector<Student> students;
    vector<Transaction> transactions;

public:
    Library();

    // Book Management
    void addBook();
    void displayBooks();
    void searchBook();
    void updateBook();
    void deleteBook();

    // Student Management
    void addStudent();
    void displayStudents();
    void searchStudent();

    // Transaction Management
    void issueBook();
    void returnBook();
    void viewTransactions();

    // File Handling
    void saveBooks();
    void loadBooks();

    void saveStudents();
    void loadStudents();

    void saveTransactions();
    void loadTransactions();

   void showStatistics();
};

#endif