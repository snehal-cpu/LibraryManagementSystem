#include <iostream>
#include <limits>
#include "Library.h"
#include "Login.h"

using namespace std;

void displayMenu()
{
    cout << "\n=====================================================\n";
    cout << "           LIBRARY MANAGEMENT SYSTEM\n";
    cout << "=====================================================\n";
    cout << " 1. Add Book\n";
    cout << " 2. View All Books\n";
    cout << " 3. Search Book\n";
    cout << " 4. Update Book\n";
    cout << " 5. Delete Book\n";
   
    cout << " 6. Register Student\n";
    cout << " 7. View Students\n";
    cout << " 8. Search Student\n";
   
    cout << " 9. Issue Book\n";
    cout << "10. Return Book\n";
    cout << "11. View Transactions\n";
    cout<<"12.Library Statistics \n";
    cout << "13. Exit\n";
  
    cout << "Enter your choice: ";
}

int main()
{
    Login login;

if (!login.authenticate())
{
    cout << "\nToo many failed attempts!";
    return 0;
}
    Library library;
    int choice;

    do
    {
        displayMenu();

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "\nInvalid input! Please enter a number.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            library.addBook();
            break;

        case 2:
            library.displayBooks();
            break;

        case 3:
            library.searchBook();
            break;

        case 4:
            library.updateBook();
            break;

        case 5:
            library.deleteBook();
            break;

        case 6:
            library.addStudent();
            break;

        case 7:
            library.displayStudents();
            break;

        case 8:
            library.searchStudent();
            break;

        case 9:
            library.issueBook();
            break;

        case 10:
            library.returnBook();
            break;

        case 11:
            library.viewTransactions();
            break;

            case 12:
    library.showStatistics();
    break;


        case 13:
            cout << "\n=====================================\n";
            cout << " Thank you for using the system!\n";
            cout << "=====================================\n";
            break;

        default:
            cout << "\nInvalid Choice! Please try again.\n";
        }

    } while (choice != 13);

    return 0;
}