class Solution {
public:
bool isLeapYear(int year){
    return (year % 400==0 || (year%4==0 && year%100!=0));
}

    string dayOfTheWeek(int day, int month, int year) {
        int days = 5;
        int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};
        for(int y = 1971; y<year;y++){
            days = days+(isLeapYear(y)?2:1);
        }
        for(int m=1; m<month;m++){
            days+=monthDays[m-1];
            if(m==2 && isLeapYear(year))days++;
        }

        days+=day;
        string week[] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        days--;

        return week[days%7];

        
    }
};