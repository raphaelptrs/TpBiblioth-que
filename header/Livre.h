#ifndef LIVRE_H
#define LIVRE_H

#include <string>

class Livre {
private:
    std::string titre_;
    std::string auteur_;
    std::string langue_;
    std::string genre_;
    std::string datePublication_;
    int isbn_;
    //liste des lecteurs

public:
    Livre(const std::string& titre, const std::string& auteur,  const std::string& langue, const std::string& genre, const std::string& datePublication,int isbn);
    std::string getTitre() const;
    std::string getAuteur() const;
    std::string getLangue() const;
    std::string getGenre() const;
    std::string getDatePublication() const; 
    int getIsbn() const;
};


#endif // LIVRE_H