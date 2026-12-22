#ifndef READER_H
#define READER_H

#include <string>
#include <vector>

class Reader {
private:
    std::string userId_;
    std::string lastname_;
    std::string name_;
    std::vector<std::string> isbn_;  //liste des ISBN
public: 
    Reader(const std::string& userId, const std::string& lastname, const std::string& name);
    std::string getUserId() const;
    std::string getLastName() const;
    std::string getName() const;
    void addIsbn(const std::string& isbn);
    
    const std::vector<std::string>& getBorrowIsbn() const;

    friend std::ostream& operator<<(std::ostream& os, const Reader& r);
};

#endif 