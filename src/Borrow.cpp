#include "Borrow.h"
#include "Date.h"
#include <string>

Borrow::Borrow(const Date& dateb,const Book& book,const Reader& reader):dateB_(dateb),book_(book),reader_(reader){}
Date Borrow::getDateB() const{
    return this->dateB_;
}
Book Borrow::getBook() const{
    return this-> book_;
}
Reader Borrow::getReader() const{
    return this-> reader_;
}
