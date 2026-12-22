#include "../header/Book.h"
#include "../header/Date.h"
#include "../header/Reader.h"
#include "../header/Bibliotheque.h"

#include <string>

Book::Book(const std::string& title, const Author& author,  const std::string& lang, const std::string& gender, const Date& datePub,const std::string& isbn, bool isBorrowed)
    : title_(title), author_(author), lang_(lang), gender_(gender), datePub_(datePub), isbn_(isbn), isBorrowed_(isBorrowed) {}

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
const std::string& Book::getIsbn() const{
    return isbn_;
}
void Book::addBorrower(const std::string& readerLastName, const std::string& readerName) {
    borrowers_.push_back(readerLastName+  " " + readerName  );
}

const std::vector<std::string>& Book::getBorrowers() const {
    return this->borrowers_;
}

bool Book::isBorrowed() const { 
    return isBorrowed_;
}
void Book::setBorrowed(bool value) { isBorrowed_ = value; }


bool Book::operator == (const Book& other) const {
    if (isbn_ == other.isbn_) {
        return true;
    }
    if ((isbn_ == other.isbn_) &&
        (title_ == other.title_)) {
        return true;
    }

    return false;
}

std::ostream& operator<<(std::ostream& os, const Book& b) {
    os << b.getTitle() << " de " << b.getAuthor().getName() << ", langue:" << b.getLang() << ", genre: " << b.getGender() << ", ISBN: " << b.getIsbn() << " sorti le: " << b.getDatePub() << std::endl;
        return os;
    }
