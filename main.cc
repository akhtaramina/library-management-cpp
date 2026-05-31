#include "library.h"
#include <iostream>
using std::cout;
using std::endl;

int main(){
	Library lib;
	lib.addBook(make_unique<PhysicalBook>("The Hobbit", "Tolkien", 310));
	lib.addBook(make_unique<EBook>("Dune", "Herbert", "PDF"));
	lib.addBook(make_unique<EBook>("Brave New World", "Huxley", "EPUB"));
	//list everything
	lib.listAll();
	//borrow a book
	try{
		lib.borrowBook("The Hobbit");
	}
	catch (const runtime_error &e){
		cout << "Error: " << e.what() << endl;
	}
	// try borrowing same book again
	try{
		lib.borrowBook("The Hobbit");
	}
	catch (const runtime_error &e){
		cout << "Error: " << e.what() << endl;
	}
	// try borrowing a book that doesnt exist
	try{
		lib.borrowBook("Harry Potter");
	}
	catch (const runtime_error &e){
		cout << "Error: " << e.what() << endl;
	}
	try {
		cout << "Searching for Herbert:" << endl;
		lib.searchByAuthor("Herbert");
	}
	catch (const runtime_error &e) {
		cout << "Error: " << e.what() << endl;
	}
	lib.listAll();
	return 0;
}
