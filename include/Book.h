#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>

using namespace std;

class Book
{
private:
    int bookID;
    string title;
    string author;
    string category;
    bool issued;

public:
    Book();
    Book(int id, string title, string author, string category);

    void inputBook();
    void displayBook() const;

    int getBookID() const;
    string getTitle() const;
    string getAuthor() const;
    string getCategory() const;
    bool isIssued() const;

    void setBookID(int id);
    void setTitle(string title);
    void setAuthor(string author);
    void setCategory(string category);
    void setIssued(bool status);

    string toFileString() const;
    void fromFileString(string line);
};

#endif