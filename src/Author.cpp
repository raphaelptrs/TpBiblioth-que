#include "../header/Date.h"
#include "../header/Author.h"
#include <string>

Author::Author(int id, const std::string& lastname, const std::string& name, const Date& birth):id_(id),lastname_(lastname),name_(name),birth_(birth){}
int Author::getId() const{
    return this->id_;
}
std::string Author::getLastname() const{
    return this->lastname_;
};
std::string Author::getName() const{
    return this -> name_;
};
Date Author::getBirth() const{
    return this->birth_;
};
