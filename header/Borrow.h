#ifndef BORROW_H
#define BORROW_H
#include <string>
#include <deque>
#include "Date.h"
#include "Reader.h"
#include "Book.h"

class Borrow{
    private:
    Date dateB_;
    Book& book_;
    Reader& reader_;
    public:
    Borrow(const Date& dateb,Book& book,Reader& reader);
    Date getDateB() const;
    Book getBook() const;
    const Reader& getReader() const;
    friend std::ostream& operator<<(std::ostream& os, const Borrow& w);
};
#endif