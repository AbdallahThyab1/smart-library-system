#include <iostream>
#include "Library.cpp"
using namespace std;

int main() {
    Library lib;

    lib.addBook(new Book(1, "C++ Basics", "Ali"));
    lib.addBook(new Book(2, "Data Struct", "Sara"));
    lib.addBook(new Book(3, "OOP Project", "Omar"));

    lib.addMember(new Member(10, "Khaled"));
    lib.addMember(new Member(11, "Mona"));

    lib.showBooks();
    lib.showMembers();

    cout << "\nBorrowing book:\n";
    lib.borrowBook(2, 10);
    lib.showBooks();
    lib.showMembers();

    cout << "\nReturning book:\n";
    lib.returnBook(2, 10);
    lib.showBooks();
    lib.showMembers();

    return 0;
}
