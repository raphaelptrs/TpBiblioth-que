#ifndef EMPRUNT_H
#define EMPRUNT_H
#include <string>
#include <ostream>

class Date {
private:
   int month_;
   int day_;
    int year_;
   bool isDate(int month, int day);
 public:
   Date(int year,int month, int day);
   int getMonth() const;
   int getDay() const;
   int getYear() const;
    
  friend std::ostream& operator<<(std::ostream& os, const Date& date);
 };
#endif
