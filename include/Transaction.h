#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <string>

using namespace std;

class Transaction
{
private:
    int transactionID;
    int studentID;
    int bookID;
    string issueDate;
    string dueDate;
    string returnDate;
    bool returned;

public:
    Transaction();
    Transaction(int tid, int sid, int bid, string issue, string due);

    void inputTransaction(int tid, int sid, int bid, string issue, string due);
    void displayTransaction() const;

    int getTransactionID() const;
    int getStudentID() const;
    int getBookID() const;

    string getIssueDate() const;
    string getDueDate() const;
    string getReturnDate() const;

    bool isReturned() const;

    void setReturned(bool status);
    void setReturnDate(string date);

    string toFileString() const;
    void fromFileString(string line);
};

#endif