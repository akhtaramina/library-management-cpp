#include "libraryManagement.h"

void Book::borrow(){
        isBorrowed = true;
        cout << "Borrowed: " << getTitle() << endl;
}
void Book::returnBook(){
        if(isBorrowed == true){
                isBorrowed = false;
                cout << "Returned: " << getTitle() << endl;
                return;
        }
        cout << "The book is not borrowed, therefore cannot be returned: " << getTitle() << endl;
}
void PhysicalBook::getInfo() const {
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Pages: " << getPages() << endl;
        cout << "Availability: " << (isAvailable() ? "Yes": "No") << endl;
}
void EBook::getInfo() const {
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Format: " << getFormat() << endl;
        cout << "Availability: " << (isAvailable() ? "Yes" : "No") << endl;
}
