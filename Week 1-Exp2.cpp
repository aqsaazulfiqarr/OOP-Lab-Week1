#include <iostream>
using namespace std;

struct Date {
    int month;
    int day;
    int year;
};

int main() {
    Date d;
    char slash1, slash2;

    while (true) {
        cout << "Enter date (MM/DD/YYYY): ";

        cin >> d.month >> slash1 >> d.day >> slash2 >> d.year;

        // Validation
        if (d.month >= 1 && d.month <= 12 &&
            d.day >= 1 && d.day <= 31 &&
            d.year > 0 &&
            slash1 == '/' &&
            slash2 == '/') {
            break;
        }
        else {
            cout << "Invalid date! Please enter again.\n";

            // Clear input buffer if invalid data entered
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    cout << "\nDate is: "
         << d.month << "/"
         << d.day << "/"
         << d.year << endl;

    return 0;
}
