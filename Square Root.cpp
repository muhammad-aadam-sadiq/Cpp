#include <iostream>
using namespace std;

// Function to find the day of the week
string findDay(int year)
{
    int day = 1, month = 1; // 01/01

    // Zeller's Congruence formula
    if (month < 3)
	{
        month += 12;
        year--;
    }
    
    int h = (day + ((13 * (month + 1)) / 5) + year + (year / 4) - (year / 100) + (year / 400)) % 7;

    // Array to store days of the week
    string days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    return days[h];
}

