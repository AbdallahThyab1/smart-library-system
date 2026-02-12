#include <iostream>
#include <string>
using namespace std;

class Member {
public:
    int id;
    string name;
    int *books;  // IDs
    int count;
    int cap;

    Member(int i, string n) {
        id = i;
        name = n;
        cap = 5;
        count = 0;
        books = new int[cap];
    }

    ~Member() {
        delete[] books;
    }

    void addBook(int bookId) {
        if(count == cap) {
            int newCap = cap * 2;
            int *tmp = new int[newCap];
            for(int j=0; j<count; j++) tmp[j] = books[j];
            delete[] books;
            books = tmp;
            cap = newCap;
        }
        books[count++] = bookId;
    }

    void removeBook(int bookId) {
        for(int j=0; j<count; j++) {
            if(books[j] == bookId) {
                for(int k=j; k<count-1; k++) {
                    books[k] = books[k+1];
                }
                count--;
                break;
            }
        }
    }

    void show() {
        cout << "Member ID: " << id << ", Name: " << name << ", Books: ";
        if(count==0) cout << "None";
        else {
            for(int j=0; j<count; j++) cout << books[j] << " ";
        }
        cout << endl;
    }
};
