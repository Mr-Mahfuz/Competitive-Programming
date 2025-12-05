#include <iostream>
using namespace std;
class Date {
private:
    int day,month,year;
public:
    Date(int dd, int mm, int yy) {
        day = dd;
        month = mm;
        year = yy;
    }
    void setDay(int day) {
        this->day = day;
    }
    void setMonth(int month) {
        this->month = month;
    }
    void setYear(int year) {
        this->year = year;
    }
    int getDay() const {
        return day;
    }
    int getMonth() const {
        return month;
    }
    int getYear() const {
        return year;
    }
    bool isValid() const {
        if (month < 1 || month > 12 || day < 1)
            return false;
        if (month == 4 || month == 6 || month == 9 || month == 11)
            return day <= 30;
        if (month == 2)
            return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) ? day <= 29 : day <= 28;
        return day <= 31;
    }
};
int main() {
    Date date(29, 2, 2024);
    cout << "Date: " << date.getDay() << "/" << date.getMonth() << "/" << date.getYear() << endl;
    cout << (date.isValid() ? "The date is valid." : "The date is not valid.") << endl;
    return 0;
}