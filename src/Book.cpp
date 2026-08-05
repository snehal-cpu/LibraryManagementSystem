#include "Book.h"
#include <sstream>

Book::Book()
{
    bookID = 0;
    title = "";
    author = "";
    category = "";
    issued = false;
}

Book::Book(int id, string t, string a, string c)
{
    bookID = id;
    title = t;
    author = a;
    category = c;
    issued = false;
}

void Book::inputBook()
{
    cout << "\nEnter Book ID: ";
    cin >> bookID;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    cout << "Enter Category: ";
    getline(cin, category);

    issued = false;
}

void Book::displayBook() const
{
    cout << "\n----------------------------";
    cout << "\nBook ID  : " << bookID;
    cout << "\nTitle    : " << title;
    cout << "\nAuthor   : " << author;
    cout << "\nCategory : " << category;
    cout << "\nStatus   : " << (issued ? "Issued" : "Available");
    cout << "\n----------------------------\n";
}

int Book::getBookID() const
{
    return bookID;
}

string Book::getTitle() const
{
    return title;
}

string Book::getAuthor() const
{
    return author;
}

string Book::getCategory() const
{
    return category;
}

bool Book::isIssued() const
{
    return issued;
}

void Book::setBookID(int id)
{
    bookID = id;
}

void Book::setTitle(string t)
{
    title = t;
}

void Book::setAuthor(string a)
{
    author = a;
}

void Book::setCategory(string c)
{
    category = c;
}

void Book::setIssued(bool status)
{
    issued = status;
}

string Book::toFileString() const
{
    return to_string(bookID) + "|" +
           title + "|" +
           author + "|" +
           category + "|" +
           (issued ? "1" : "0");
}

void Book::fromFileString(string line)
{
    stringstream ss(line);
    string temp;

    getline(ss, temp, '|');
    bookID = stoi(temp);

    getline(ss, title, '|');
    getline(ss, author, '|');
    getline(ss, category, '|');

    getline(ss, temp);
    issued = (temp == "1");
}