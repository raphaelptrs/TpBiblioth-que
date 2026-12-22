#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <vector>
#include "Date.h"
#include "Author.h"

class Book {
private:
    std::string title_;
    Author author_;
    std::string lang_;
    std::string gender_;
    Date datePub_;
    std::string isbn_;
    std::vector<std::string> borrowers_;  //liste des emprunteurs
	bool isBorrowed_ = false;


public:
    Book(const std::string& title, const Author& author,  const std::string& lang, const std::string& gender, const Date& datePub,const std::string& isbn, bool isBorrowed = false);
    std::string getTitle() const;
    Author getAuthor() const;
    std::string getLang() const;
    std::string getGender() const;
    Date getDatePub() const; 
    const std::string& getIsbn() const;
    void addBorrower(const std::string& readerLastName, const std::string& readerName);
    const std::vector<std::string>& getBorrowers() const;
    bool isBorrowed() const;
    void setBorrowed(bool value);
    
    friend std::ostream& operator<<(std::ostream& os, const Book& b);
    bool operator == (const Book& other) const;
};
#endif 