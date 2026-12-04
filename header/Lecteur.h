#ifndef LECTEUR_H
#define LECTEUR_H

#include <string>
#include <vector>

class Lecteur {
private:
    std::string Id_;
    std::string nom_;
    std::string prenom_;
    std::vector<std::string> isbn_;  //liste des ISBN
public: 
    Lecteur(const std::string& Id, const std::string& nom, const std::string& prenom);
    std::string getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
};

#endif 