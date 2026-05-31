#include "library.h"
#include "libraryManagement.h"

void Library::addBook(unique_ptr<Book> b){
        books.push_back(move(b));
}
void Library::listAll() const{
        cout << "Library Book List" << endl;
        for(const auto& b: books){
                b->getInfo();
        }
        cout << "Total available books: " << countAvailable() << endl;
        cout << endl;
}
void Library::borrowBook(const string &title){
        for(const auto &b : books){
                if(b->getTitle() == title){
                        if(!b->isAvailable()){
                                throw runtime_error("Book already borrowed: " + title);
                        }
                        b->borrow(); // found and borrowed - exit
                        return;
                }
        }
        //loop finished without finding the title
        throw runtime_error("Book not found: " + title);
}
void Library::returnBook(const string &title){
        for(const auto &b : books){
                if(b->getTitle() == title){
                        b->returnBook();
                        return;
                }
        }
        throw runtime_error("Book not found: " + title);
}
void Library::searchByAuthor(const string &author) const{
        bool found = false;
        for(const auto &b : books){
                if(b->getAuthor() == author){
                        b->getInfo();
                        found = true; // atleast one book found
                }
        }
        if(!found){
                throw runtime_error("Book not found: " + author);
        }
}
int Library::countAvailable() const{
        int count = 0;
        for(const auto &b : books){
                if(b->isAvailable()){
                        count++;
                }
        }
        return count;
}
