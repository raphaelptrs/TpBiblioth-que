#include "Book.h"
#include "Date.h" 
#include <string>

Book::Book(const std::string& title, const Author& author,  const std::string& lang, const std::string& gender, const Date& datePub,const std::string& isbn): title_(title), author_(author), lang_(lang), gender_(gender), datePub_(datePub), isbn_(isbn) {}
std::string Book::getTitle() const{
    return this->title_;
}
Author Book::getAuthor() const{
    return this->author_;
}
std::string Book::getLang() const{
    return this->lang_;
}
std::string Book::getGender() const {
    return this-> gender_;
}
 Date Book::getDatePub() const{
    return this->datePub_;
}
std::string Book::getIsbn() const{
    return this->isbn_;
}
std::vector<std::string> Book::getBorrowers() const{
    return this->borrowers_;
}