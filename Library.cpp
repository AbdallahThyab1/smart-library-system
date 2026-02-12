#include <iostream>
#include "Book.cpp"
#include "Member.cpp"
using namespace std;

class Library {
public:
    Book **books;
    Member **members;
    int bCount;
    int mCount;
    int bCap;
    int mCap;

    Library() {
        bCap = 10;
        mCap = 10;
        bCount = 0;
        mCount = 0;
        books = new Book*[bCap];
        members = new Member*[mCap];
    }

    ~Library() {
        for(int i=0; i<bCount; i++) delete books[i];
        for(int i=0; i<mCount; i++) delete members[i];
        delete[] books;
        delete[] members;
    }

    void addBook(Book* b) {
        if(bCount == bCap) {
            int newCap = bCap * 2;
            Book **tmp = new Book*[newCap];
            for(int i=0; i<bCount; i++) tmp[i] = books[i];
            delete[] books;
            books = tmp;
            bCap = newCap;
        }
        books[bCount++] = b;
    }

    void addMember(Member* m) {
        if(mCount == mCap) {
            int newCap = mCap * 2;
            Member **tmp = new Member*[newCap];
            for(int i=0; i<mCount; i++) tmp[i] = members[i];
            delete[] members;
            members = tmp;
            mCap = newCap;
        }
        members[mCount++] = m;
    }

    Book* findBook(int id) {
        for(int i=0; i<bCount; i++)
            if(books[i]->id == id) return books[i];
        return NULL;
    }

    Member* findMember(int id) {
        for(int i=0; i<mCount; i++)
            if(members[i]->id == id) return members[i];
        return NULL;
    }

    void borrowBook(int bookId, int memberId) {
        Book *b = findBook(bookId);
        Member *m = findMember(memberId);
        if(b != NULL && m != NULL) {
            if(!b->borrowed) {
                b->borrow();
                m->addBook(bookId);
                cout << "Borrowed successfully" << endl;
            } else {
                cout << "Already borrowed" << endl;
            }
        } else {
            cout << "Not found" << endl;
        }
    }

    void returnBook(int bookId, int memberId) {
        Book *b = findBook(bookId);
        Member *m = findMember(memberId);
        if(b != NULL && m != NULL) {
            if(b->borrowed) {
                b->giveBack();
                m->removeBook(bookId);
                cout << "Returned successfully" << endl;
            } else {
                cout << "Was not borrowed" << endl;
            }
        } else {
            cout << "Not found" << endl;
        }
    }

    void showBooks() {
        cout << "\n--- Books ---\n";
        for(int i=0; i<bCount; i++) books[i]->show();
    }

    void showMembers() {
        cout << "\n--- Members ---\n";
        for(int i=0; i<mCount; i++) members[i]->show();
    }
};
