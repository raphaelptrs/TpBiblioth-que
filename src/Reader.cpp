#include "Reader.h"
#include <string>
#include <vector>

Reader::Reader(const std::string& userId,const std::string& lastname,const std::string& name): userId_(userId),lastname_(lastname),name_(name) {}
std::string Reader::getUserId() const{
    return this->userId_;
}
std::string Reader::getLastName() const{
    return this->lastname_;
}
std::string Reader::getName() const{
    return this->name_;
}
std::vector<std::string> Reader::getIsbn() const{
    return this-> isbn_;
}
