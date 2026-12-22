#include "../header/Reader.h"
#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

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
const std::vector<std::string>& Reader::getBorrowIsbn() const{
    return this-> isbn_;
}

void Reader::addIsbn(const std::string& isbn) {
	for (const std::string& existIsbn : isbn_) {
        if (existIsbn == isbn) {
            return ;
        }
    }
    isbn_.emplace_back(isbn);
}

std::ostream& operator<<(std::ostream& os, const Reader& r) {
    os << "Lecteur : " << r.getName() << " " << r.getLastName() << ", id : " << r.getUserId()  << std::endl;
    os << "ISBN empruntes :";
    if (r.getBorrowIsbn().empty()) {
        os << " aucun";
    }
    else {
        for (const std::string& isbn : r.getBorrowIsbn()) {
            os << "\n  - " << isbn;
        }
    }
    return os;
}
