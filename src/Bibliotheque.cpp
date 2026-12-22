#include <iostream>
#include <deque>
#include "../header/Book.h"
#include <iostream>
#include "../header/Borrow.h"
#include "../header/Reader.h"
#include "../header/Bibliotheque.h"

Library::Library() {}

// AJOUT D'UN LIVRE
void Library::addBook(const Book& book) {
    books_.emplace_back(book);
}
const std::deque<Book>& Library::getBook() const {
	return books_;
}

// AJOUT D'UN EMPRUNT
void Library::addBorrow(const Date& date, Book& book, Reader& reader) {
    reader.addIsbn(book.getIsbn());
    borrows_.emplace_back(date, book, reader);
}

const std::deque<Borrow>& Library::getBorrows() const {
     
    return borrows_;
}

// AJOUT D'UN LECTEUR
void Library::addReader(const Reader& reader) {
    readers_.emplace_back(reader);
}
const std::deque<Reader>& Library::getReaders() const {
    return readers_;
}


// EMPRUNT DE LIVRE 
void Library::printBorrowers(const Book& book) const {
    for (const Borrow& borrow : borrows_) {
        if (borrow.getBook().getIsbn() == book.getIsbn()) {
            
            for (const std::string & name : borrow.getBook().getBorrowers()) {
                std::cout << " " << name;
            }
        }
    }
}
//disponibilité
bool Library::borrowBook(Reader& reader, Book& book, const Date& date)
{
    if (book.isBorrowed()) {
        std::cout << book.getTitle() << " n'est pas disponible." << std::endl;
        return false;
    }
    
    book.setBorrowed(true);
    reader.addIsbn(book.getIsbn());
    std::cout << book.getTitle() << " a ete emprunte par " << reader.getName() << " " << reader.getLastName() << " le " << date << "." << std::endl;
    borrows_.push_back(Borrow(date, book, reader));
    return true;
    
}
//retour
bool Library::returnBook(Reader& reader, Book& book, const Date& date)
{
    for (auto it = borrows_.begin(); it != borrows_.end(); ++it) {
        if (it->getBook().getIsbn() == book.getIsbn()
            && it->getReader().getUserId() == reader.getUserId()) {
            borrows_.erase(it);
            book.setBorrowed(false);
            
            return true;
        }
    }
    std::cout << "Ce lecteur n'a pas emprunte ce livre." << std::endl;
    return false;
}


//AFFICHAGE 
std::ostream& operator<<(std::ostream& os, const Library& lib) {
    os << "Bibliotheque:";
    os << "\nLivres :";
    for (const Book& book : lib.books_) {
        os << "\n - " << book;
        os << "\n   Emprunte par :";
        bool found = false;
        for (const Borrow& b : lib.borrows_) {
            if (b.getBook().getIsbn() == book.getIsbn()) {
                os << " " << b.getReader().getName() << " "
                    << b.getReader().getLastName()
                    << " (le " << b.getDateB() << ")";
                found = true;
            }
        }
        if (!found) os << " aucun";
    }
	os << "\nLecteurs :";
    for (const Reader& reader : lib.getReaders()) {
        os << "\n -" << reader;
    }

    
 
    return os;
}   







