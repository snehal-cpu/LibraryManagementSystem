#include "DateHelper.h"
#include <ctime>
#include <iomanip>
#include <sstream>

using namespace std;

string getCurrentDate()
{
    time_t now = time(0);
    tm *ltm = localtime(&now);

    stringstream ss;

    ss << setfill('0')
       << setw(2) << ltm->tm_mday << "/"
       << setw(2) << (ltm->tm_mon + 1) << "/"
       << (1900 + ltm->tm_year);

    return ss.str();
}

string getDueDate(int days)
{
    time_t now = time(0);
    now += days * 24 * 60 * 60;

    tm *ltm = localtime(&now);

    stringstream ss;

    ss << setfill('0')
       << setw(2) << ltm->tm_mday << "/"
       << setw(2) << (ltm->tm_mon + 1) << "/"
       << (1900 + ltm->tm_year);

    return ss.str();
}