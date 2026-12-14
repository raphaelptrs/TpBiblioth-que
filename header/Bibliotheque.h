#pragma once
#include <iostream>
#include <deque>
#include "Book.h"
#include <iostream>
#include "Borrow.h"
#include "Reader.h"
class Library {
private:
	std::deque<Book> books_;
	std::deque<Borrow> borrows_;
	std::deque<Reader> readers_	;
public:
	Library();
	const std::deque<Book>& getBook() const;
	void addBook(const Book& book);

	const std::deque<Borrow>& getBorrows() const;
	void addBorrow(const Date& date, Book& book, Reader& reader);

	const std::deque<Reader>& getReaders() const;
	void addReader(const Reader& reader);

	void isBorrowed(const Book& book) const;


	friend std::ostream& operator<<(std::ostream& os, const Library& lib);
};