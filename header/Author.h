#ifndef AUTHOR_H
#define AUTHOR_H
#include "Date.h"
#include <string>

class Author{
    private:
    int id_;
    std::string lastname_;
    std::string name_;
    
    Date birth_;
    public:
    Author(int id, const std::string& lastname,const std::string& name, const Date& birth);
    int getId() const;
    std::string getLastname() const;
    std::string getName() const;
    Date getBirth() const;
};

#endif

