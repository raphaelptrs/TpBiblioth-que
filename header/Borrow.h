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
    const Book& book_;
    const Reader& reader_;
    public:
    Borrow(const Date& dateb,const Book& book,const Reader& reader);
    Date getDateB() const;
    Book getBook() const;
    Reader getReader() const;

};
#endif