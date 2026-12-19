class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {

        vector<string> week = {"Sunday",   "Monday", "Tuesday", "Wednesday",
                               "Thursday", "Friday", "Saturday"};

        // Month codes
        int monthCode[] = {0, 3, 3, 6, 1, 4, 6, 2, 5, 0, 3, 5};

        // Century code
        int centuryCode;

        if (year >= 1900 && year <= 1999)
            centuryCode = 0;
        else if (year >= 2000 && year <= 2099)
            centuryCode = 6;
        else if (year >= 2100 && year <= 2199)
            centuryCode = 4;
        else if (year >= 2200 && year <= 2299)
            centuryCode = 2;
        else
            centuryCode = 0;

        // Last two digits of year
        int lastYear = year % 100;

        // Number of leap years
        int leapYears = lastYear / 4;

        // Calculate total
        int sum =
            day + monthCode[month - 1] + centuryCode + lastYear + leapYears;

        // Adjust month code for January and February in leap years
        bool leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

        if (leap && (month == 1 || month == 2))
            sum -= 1;

        // Find weekday
        int rem = sum % 7;

        return week[rem];
    }
};