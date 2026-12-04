#include "Date.h"
#include <iostream> 
#include <string>

Date::Date(int years,int month, int day):year_(years),month_(month),day_(day){
    if (!isDate(month, day)) {
        throw std::invalid_argument("Invalid date: "
            + std::to_string(month) + "/"
            + std::to_string(day));
        }
    }

int Date::getYears(){
    return this->years_
}

int Date::getMonth(){
    return this->month_
}

int Date::getDay(){
    return this->day_
}

bool Date::isDate(int month, int day) {
 if ((day < 1) || (day>31)) return false;
 if ((month <1) || (month>12)) return false;
 if ((month == 2) && (day > 28)) return false;
 if (((month == 4) || (month == 6) || (month == 9)|| (month == 11)) && (day > 30)) return false;
return true;
 }

friend std::ostream& operator<<(std::ostream& os, const Date& d){
    os<<d.getYears()<<d.getMonth()<<d.getDay();
    return os;

}
    


