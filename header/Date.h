#ifndef EMPRUNT_H
#define EMPRUNT_H
#include <string>

class Date {
private:
7   int month_;
8   int day_;
    int years_;
9   bool isDate(int month, int day);
2 public:
3   Date(int years,int month, int day);
4   int getMonth() const;
5   int getDay() const;
6   int getYears() const;
    friend std::ostream& operator<<(std::ostream& os, const Date& date);
10 };
#endif
