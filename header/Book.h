#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <vector>
#include Date.h

class Book {
private:
    std::string title_;
    std::string author_;
    std::string lang_;
    std::string genre_;
    std::string datePub_;
    std::string isbn_;
    std::vector<std::string> borrowers_;  //liste des emprunteurs

public:
    Book(const std::string& title, const std::string& author,  const std::string& lang, const std::string& gender, const Date& datePub,const std::string& isbn);
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getLang() const;
    std::string getGender() const;
    Date getDatePub() const; 
    std::string getIsbn() const;
    std::vector<std::string> getBorrowers() const;

};
#endif 