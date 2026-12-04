#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <vector>
#include Date.h

class Book {
private:
    std::string titre_;
    std::string auteur_;
    std::string langue_;
    std::string genre_;
    std::string datePublication_;
    std::string isbn_;
    std::vector<std::string> borrowers_;  //liste des emprunteurs

public:
    Book(const std::string titre, const std::string auteur,  const std::string langue, const std::string genre, const Date datePublication, std::string isbn);
    std::string getTitre() const;
    std::string getAuteur() const;
    std::string getLangue() const;
    std::string getGenre() const;
    Date getDatePublication() const; 
    std::string getIsbn() const;
    std::vector<std::string> getBorrowers() const;

};
#endif 