#include <iostream>
#include <string>

using namespace std;

float ReadNumber(string Message) {
    float Number;
    cout << Message << endl;
    cin >> Number;
    return Number;
}

float HoursToDays(float NumberOfHours) {
    return NumberOfHours / 24;
}

float DaysToWeeks(float NumberOfDays) {
    return NumberOfDays / 7;
}

float HoursToWeeks(float NumberOfHours) {
    return NumberOfHours / 24 / 7;
}

int main() {
    float TotalHours = ReadNumber("Please enter number of hours:");
    float TotalDays = HoursToDays(TotalHours);
    float TotalWeeks = DaysToWeeks(TotalDays);
    float TotalHoursToWeeks = HoursToWeeks(TotalHours);

    cout << "\nTotal Hours = " << TotalHours << endl;
    cout << "Total Days  = " << TotalDays << endl;
    cout << "Total Weeks = " << TotalWeeks << endl;
    cout << "Total Hours to Weeks = " << TotalHoursToWeeks << endl;

    return 0;
}
