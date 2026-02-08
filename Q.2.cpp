#include <iostream>
#include <string>
using namespace std;

class WeekDays {
private:
    string days[7];
    int currentDay;

    void initializeDays() {
        days[0] = "Sunday";
        days[1] = "Monday";
        days[2] = "Tuesday";
        days[3] = "Wednesday";
        days[4] = "Thursday";
        days[5] = "Friday";
        days[6] = "Saturday";
    }

public:
    WeekDays() {
        initializeDays();
        currentDay = 0;
    }

    WeekDays(int dayIndex) {
        initializeDays();
        currentDay = dayIndex % 7;
    }

    string getCurrentDay() const {
        return days[currentDay];
    }

    string getNextDay() const {
        return days[(currentDay + 1) % 7];
    }

    string getPreviousDay() const {
        return days[(currentDay + 6) % 7];
    }

    string getNthDayFromToday(int n) const {
        return days[(currentDay + n) % 7];
    }
};

int main() {
    WeekDays today(8);

    cout << "Today: " << today.getCurrentDay() << endl;
    cout << "Tomorrow: " << today.getNextDay() << endl;
    cout << "Yesterday: " << today.getPreviousDay() << endl;
    cout << "20 days from today: " << today.getNthDayFromToday(20) << endl;

    return 0;
}

