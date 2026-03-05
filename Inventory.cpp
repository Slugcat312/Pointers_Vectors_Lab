#include "Inventory.h"
#include <iostream>

//function defintions for the Inventory class

//Adds a book to the vector
void Inventory::addBook(Book* bookPtr) {
	books.push_back(bookPtr);
}
//Displays all the Book objects in the vector
void Inventory::displayAll() const {
	if (books.empty()) {
		std::cout << "The library has no books.\n";
		return;
	}
	else {
		for (size_t i = 0; i < books.size(); ++i) {
			std::cout << i << ".\n";
			books[i]->displayInfo();
		}
	}
}
//Removes a book from the vector
void Inventory::removeBook(int index) {
	if (index < 0 || index >= books.size()) {
		std::cout << "Invalid index.\n";
		return;
	}

	delete books[index];          
	books.erase(books.begin() + index);  
	std::cout << "Book removed.\n";
}

//Deallocates the memory before deleting the Inventory object
Inventory::~Inventory() {
	for (Book* ptr : books) {
		delete ptr;
	}
	books.clear();
}
