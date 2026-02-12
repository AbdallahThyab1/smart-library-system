#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool borrowed;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        borrowed = false;
    }

    void borrow() {
        borrowed = true;
    }

    void giveBack() {
        borrowed = false;
    }

    void show() {
        cout << "ID: " << id << ", Title: " << title 
             << ", Author: " << author 
             << ", Status: " << (borrowed ? "Borrowed" : "Available") << endl;
    }
};
