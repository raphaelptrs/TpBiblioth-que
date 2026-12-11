#include <iostream>
#include "Date.h"
#include "Book.h"
#include "Reader.h"
#include <string>

int main(){
    Date d1(1997,12,25);
    Author a1(1, "Rowlings","J.K", d1);
    Book b1("Harry Potter", a1,"Anglais", "science-fiction", d1,"02546823");
    Reader r1("rpeters", "PETERS", "Raphael");
    std::cout<<"hello World !";
    return 0;
}



