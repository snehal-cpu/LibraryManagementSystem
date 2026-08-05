#include "Transaction.h"
#include <sstream>

Transaction::Transaction()
{
    transactionID = 0;
    studentID = 0;
    bookID = 0;
    issueDate = "";
    dueDate = "";
    returnDate = "";
    returned = false;
}

Transaction::Transaction(int tid, int sid, int bid, string issue, string due)
{
    transactionID = tid;
    studentID = sid;
    bookID = bid;
    issueDate = issue;
    dueDate = due;
    returnDate = "";
    returned = false;
}

void Transaction::inputTransaction(int tid, int sid, int bid, string issue, string due)
{
    transactionID = tid;
    studentID = sid;
    bookID = bid;
    issueDate = issue;
    dueDate = due;
    returnDate = "";
    returned = false;
}

void Transaction::displayTransaction() const
{
    cout << "\n==============================";
    cout << "\nTransaction ID : " << transactionID;
    cout << "\nStudent ID     : " << studentID;
    cout << "\nBook ID        : " << bookID;
    cout << "\nIssue Date     : " << issueDate;
    cout << "\nDue Date       : " << dueDate;
    cout << "\nReturn Date    : " << returnDate;
    cout << "\nStatus         : " << (returned ? "Returned" : "Issued");
    cout << "\n==============================\n";
}

int Transaction::getTransactionID() const
{
    return transactionID;
}

int Transaction::getStudentID() const
{
    return studentID;
}

int Transaction::getBookID() const
{
    return bookID;
}

string Transaction::getIssueDate() const
{
    return issueDate;
}

string Transaction::getDueDate() const
{
    return dueDate;
}

string Transaction::getReturnDate() const
{
    return returnDate;
}

bool Transaction::isReturned() const
{
    return returned;
}

void Transaction::setReturned(bool status)
{
    returned = status;
}

void Transaction::setReturnDate(string date)
{
    returnDate = date;
}

string Transaction::toFileString() const
{
    return to_string(transactionID) + "|" +
           to_string(studentID) + "|" +
           to_string(bookID) + "|" +
           issueDate + "|" +
           dueDate + "|" +
           returnDate + "|" +
           (returned ? "1" : "0");
}

void Transaction::fromFileString(string line)
{
    stringstream ss(line);
    string temp;

    getline(ss, temp, '|');
    transactionID = stoi(temp);

    getline(ss, temp, '|');
    studentID = stoi(temp);

    getline(ss, temp, '|');
    bookID = stoi(temp);

    getline(ss, issueDate, '|');
    getline(ss, dueDate, '|');
    getline(ss, returnDate, '|');

    getline(ss, temp);
    returned = (temp == "1");
}