#include "Login.h"
#include <iostream>
#include <string>

using namespace std;

bool Login::authenticate()
{
    string username;
    string password;

    int attempts = 3;

    while (attempts--)
    {
        cout << "\n====================================";
        cout << "\n     LIBRARY MANAGEMENT SYSTEM";
        cout << "\n====================================\n";

        cout << "Username : ";
        cin >> username;

        cout << "Password : ";
        cin >> password;

        if (username == "admin" && password == "admin123")
        {
            cout << "\nLogin Successful!\n";
            return true;
        }

        cout << "\nInvalid Username or Password!\n";
        cout << "Attempts Left : " << attempts << endl;
    }
    if (username == "admin" && password == "admin123")

    return false;
}