#ifndef LIBRARY_H
#define LIBRARY_H

#include "libraryManagement.h"
#include <vector>
#include <memory>
#include <stdexcept>
#include <iostream>

using std::vector;
using std::runtime_error;
using std::unique_ptr;
using std::move;
using std::make_unique;
using std::cout;
using std::endl;


class Library{
public:
	void addBook(unique_ptr<Book> b);
	void listAll() const;
	void borrowBook(const string &title);
	void returnBook(const string &title);
	void searchByAuthor(const string &author) const;
	int countAvailable() const;

private:
    vector<unique_ptr<Book>> books;
};
#endif
