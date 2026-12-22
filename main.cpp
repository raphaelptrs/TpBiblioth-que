#include <iostream>
#include "header/Date.h"
#include "header/Book.h"
#include "header/Reader.h"
#include "header/Borrow.h"
#include "header/Bibliotheque.h"
#include <string>

int main() {
    Date d1(1997, 05, 26);
    Date d2(2026, 06, 05);
    Date d3(1870, 10, 15);
    Author JK(1, "Rowlings", "J.K", d1);
    Author Verne(1, "Verne", "Jules", d3);
    Book b1("Harry Potter", JK, "Anglais", "science-fiction", d3, "025463");
    Book b2("20 Mille Lieues sous les Mers", Verne, "Anglais", "science-fiction", d1, "02546823");
    Reader r1("rpeters", "PETERS", "Raphael");
    Reader r2("kmustun", "MUSTUN", "Keziah");
    Borrow w1(d2, b1, r1);
    Borrow w2(d1, b2, r2);
    Library lib;
	
    lib.addBook(b1);
    lib.addBook(b2);
    lib.addBorrow(d2, b1, r1);
    //lib.addBorrow(d2, b2, r1);
    //lib.addBorrow(d1, b1, r2);
    //lib.addBorrow(d1, b2, r2);
	lib.addReader(r1);
	lib.addReader(r2);  
    lib.printBorrowers(b1);
    lib.borrowBook(r1, b1, d1 );   
	lib.returnBook(r1, b1, d2); 
    lib.borrowBook(r2, b1, d1);
    //lib.returnBook(r1, b1, d2);

  
    std::cout << lib << std::endl;
    // std::cout << w1 << std::endl;
    //std::cout << r1 << std::endl;
   //std::cout << d1 << std::endl;
    //std::cout << b1 << std::endl;
    //std::cout << d1<< std::endl;
    //std::cout << "Book: " << b1.getTitle() << ", de " << b1.getAuthor().getName() << ", lu par " << r1.getName() << ", sorti le: " << d1 << std::endl;
    //std::cout << "Nom: " << r1.getName() << " " << r1.getLastName() << " a emprunte le livre " << b1.getTitle() << ", le: " << d2 << std::endl;
    //std::cout << "Nom: " << r2.getName() << " " << r2.getLastName() << " a emprunte le livre " << b1.getTitle() << ", le: " << d1 << std::endl;
        return 0;
    }




