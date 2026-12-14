#include "../header/Borrow.h"
#include "../header/Date.h"
#include "../header/Book.h"
#include "../header/Reader.h"
#include <string>

Borrow::Borrow(const Date& dateb, Book& book, Reader& reader):dateB_(dateb),book_(book),reader_(reader){
    book_.addBorrower(reader.getName(), reader.getLastName());
    reader_.addIsbn(book.getIsbn());
}
Date Borrow::getDateB() const{
    return this->dateB_;
}
Book Borrow::getBook() const{
    return this-> book_;
}
const Reader& Borrow::getReader() const{
    return this->reader_;
}

std::ostream& operator<<(std::ostream& os, const Borrow& w) {
    os << "Emprunt du livre: " << w.getBook().getTitle() << " par le lecteur: " << w.getReader().getName() << " " << w.getReader().getLastName() << ", le: " << w.getDateB() << std::endl;
    return os;
}
   