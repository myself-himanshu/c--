#include <iostream>

class Date {
public:    
    int day;
    int month;
    int year;


    // Constructor
    Date(int d = 1, int m = 1, int y = 2022) : day(d), month(m), year(y) {}

    // Overload relational operators
    bool operator<(const Date& other) const {
        if (year != other.year) return year < other.year;
        if (month != other.month) return month < other.month;
        return day < other.day;
    }

    bool operator<=(const Date& other) const {
        return *this < other || *this == other;
    }

    bool operator>(const Date& other) const {
        return !(*this <= other);
    }

    bool operator>=(const Date& other) const {
        return !(*this < other);
    }

    bool operator==(const Date& other) const {
        return day == other.day && month == other.month && year == other.year;
    }

    bool operator!=(const Date& other) const {
        return !(*this == other);
    }

    // Overload ++ operator
    Date& operator++() {
        if (day == 31 && month == 12) {
            day = 1;
            month = 1;
            year++;
        } else if (day == 31) {
            day = 1;
            month++;
        } else {
            day++;
        }
        return *this;
    }

    // Overload + operator
    Date operator+(int days) const {
        Date newDate = *this;
        for (int i = 0; i < days; i++) {
            ++newDate;
        }
        return newDate;
    }

    // Conversion function
    operator int() const {
        int days = 0;
        for (int i = 1; i < month; i++) {
            if (i == 2) {
                if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
                    days += 29;
                } else {
                    days += 28;
                }
            } else if (i == 4 || i == 6 || i == 9 || i == 11) {
                days += 30;
            } else {
                days += 31;
            }
        }
        days += day;
        return days;
    }
};

int main() {
    Date dt(25, 7, 2024);
    int days = dt;
    std::cout << "Days elapsed in the current year: " << days << std::endl;

    Date dt2(24, 5, 2024);
    std::cout << "Is dt less than dt2? " << (dt < dt2 ? "Yes" : "No") << std::endl;

    ++dt;
    std::cout << "Incremented date: " << dt.day << "/" << dt.month << "/" << dt.year << std::endl;

    Date dt3 = dt + 10;
    std::cout << "Date after adding 10 days: " << dt3.day << "/" << dt3.month << "/" << dt3.year << std::endl;

    return 0;
}