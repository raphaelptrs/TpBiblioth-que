#include <iostream>
#include <deque>
#include "../header/Book.h"
#include <iostream>
#include "../header/Borrow.h"
#include "../header/Reader.h"
#include "../header/Bibliotheque.h"

Library::Library() {}

void Library::addBook(const Book& book) {
    books_.emplace_back(book);
}
const std::deque<Book>& Library::getBook() const {
	return books_;
}

void Library::addBorrow(const Date& date, Book& book, Reader& reader) {
    borrows_.emplace_back(date, book, reader);
}

const std::deque<Borrow>& Library::getBorrows() const {
    return borrows_;
}
void Library::addReader(const Reader& reader) {
    readers_.emplace_back(reader);
}
const std::deque<Reader>& Library::getReaders() const {
    return readers_;
}

void Library::isBorrowed(const Book& book) const {
    for (const Borrow& borrow : borrows_) {
        if (borrow.getBook().getIsbn() == book.getIsbn()) {
            std::cout << borrow.getBook().getTitle() <<" a ete emprunte le :";
            for (const std::string & name : borrow.getBook().getBorrowers()) {
                std::cout << " " << name;
            }
            std::cout << " le: " << borrow.getDateB() << std::endl;
        }
    }
}


std::ostream& operator<<(std::ostream& os, const Library& lib) {
    os << "Bibliotheque:";
	os << "\nLivres :";
    for (const Book& book : lib.getBook()) {
        os << "\n - " << book;
    }
	os << "\nLecteurs :";
    for (const Reader& reader : lib.getReaders()) {
        os << "\n -" << reader;
    }
    return os;
}   