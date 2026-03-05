#ifndef INVENTORY_H
#define INVENTORY_H
#include <vector>
#include "Book.h"

//Class Inventory prototypes

class Inventory {
	private: //Attributes
		std::vector<Book*>  books;
	public: //Methods
		void addBook(Book* bookPtr);
		void displayAll() const;
		void removeBook(int index);
		~Inventory();
};

#endif 