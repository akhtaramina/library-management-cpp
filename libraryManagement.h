#ifndef LIBRARY_MANAGEMENT_H
#define LIBRARY_MANAGEMENT_H
#include <string>
#include <iostream>
using std::string;
using std::cout;
using std::endl;

class Book{
public:
	Book(const string &t, const string &a): title(t), author(a), isBorrowed(false){}
	virtual void getInfo() const= 0;
	const string& getTitle() const{
		return title;
	}
	const string& getAuthor() const{
		return author;
	}
	void borrow();
	void returnBook();
	bool isAvailable() const{
		return !isBorrowed;
	}
	virtual ~Book(){}
protected:
	string title;
	string author;
	bool isBorrowed;
};

class PhysicalBook:public Book{
public:
	PhysicalBook(const string &t, const string &a, int p):Book(t, a), pages(p){}
	int getPages() const{
		return pages;
	}
	void getInfo() const override;
protected:
	int pages;
};

class EBook:public Book{
public:
	EBook(const string &t, const string &a, const string &f):Book(t, a), format(f){}
	const string& getFormat() const{
		return format;
	}
	void getInfo() const override;
protected:
	string format;
};
#endif
