#include <iostream>
#include "header/Date.h"
#include "header/Book.h"
#include "header/Reader.h"
#include "header/Borrow.h"
#include <string>

int main() {
    Date d1(1997, 05, 26);
    Date d2(2026, 06, 05);
    Author a1(1, "Rowlings", "J.K", d1);
    Book b1("Harry Potter", a1, "Anglais", "science-fiction", d1, "02546823");
    Reader r1("rpeters", "PETERS", "Raphael");
    Reader r2("kmustun", "MUSTUN", "Keziah");
    Borrow w1(d2, b1, r1);
    Borrow w2(d1, b1, r2);
    std::cout << r1 << std::endl;
    std::cout << d1 << std::endl;
    std::cout << b1 << std::endl;
    std::cout << d1<< std::endl;
    std::cout << "Book: " << b1.getTitle() << ", de " << b1.getAuthor().getName() << ", lu par " << r1.getName() << ", sorti le: " << d1 << std::endl;
    
    std::cout << "Nom: " << r1.getName() << " " << r1.getLastName() << " a emprunte le livre " << b1.getTitle() << ", le: " << d2 << std::endl;
    std::cout << "Nom: " << r2.getName() << " " << r2.getLastName() << " a emprunte le livre " << b1.getTitle() << ", le: " << d1 << std::endl;
	
   
	
        return 0;
    }




