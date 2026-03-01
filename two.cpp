#include <iostream>

using namespace std;

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

const char* convertMonthToString(int month) {
    switch (month) {
        case 1: return "January";
        case 2: return "February";
        case 3: return "March";
        case 4: return "April";
        case 5: return "May";
        case 6: return "June";
        case 7: return "July";
        case 8: return "August";
        case 9: return "September";
        case 10: return "October";
        case 11: return "November";
        case 12: return "December";
        default: throw "Not a valid month";
    }
}

void checkValidDay(int month, int day, int year) {
    int maxDay = 31;
    switch (month) {
        case 4: case 6: case 9: case 11:
            maxDay = 30;
            break;
        case 2:
            maxDay = isLeapYear(year) ? 29 : 28;
            if (day == 29 && !isLeapYear(year)) {
                throw 0.0;
            }
            break;
    }
    if (day < 1 || day > maxDay) {
        throw day;
    }
}

string convertDate(int month, int day, int year) {
    const char* monthStr = convertMonthToString(month);
    checkValidDay(month, day, year);
    
    return string(monthStr) + " " + to_string(day) + ", " + to_string(year);
}

int main() {
    int month, day, year;

    try {
        cout << "Enter month (1-12): ";
        cin >> month;
        cout << "Enter day (1-31): ";
        cin >> day;
        cout << "Enter year: ";
        cin >> year;

        string date = convertDate(month, day, year);
        cout << date << endl;

    } catch (const char* e) {
        cout << e << endl;
        return 1;
    } catch (int) {
        cout << "Not a valid day" << endl;
        return 1;
    } catch (double) {
        cout << "Not a leap year" << endl;
        return 1;
    }

    return 0;
}
