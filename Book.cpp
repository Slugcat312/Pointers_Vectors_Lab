#include "Book.h"
#include <iostream>

//function definitions for the Book class

//Parametrized Constructor
Book::Book(std::string title, std::string author, double price) {
	this->title = title;
	this->author = author;
	this->price = price;
}

//Displays info
void Book::displayInfo() const {
	std::cout << "Title: " << title << "\n";
	std::cout << "Author: " << author << "\n";
	std::cout << "Price: " << price << "\n";
}
