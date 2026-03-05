#ifndef BOOK_H
#define BOOK_H
#include <string>

//Book class prototypes

class Book {
	private:  //Attributes
		std::string title;
		std::string author;
		double price;
	public: //Methods
		Book(std::string title, std::string author, double price);
		void displayInfo() const;
};

#endif