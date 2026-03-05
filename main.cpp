#include <iostream>
#include <vector>
#include "Book.h"
#include "Inventory.h"

/*
Name: Ashley Ball
Date: 3/4/2026
Purpose: A library that stores and deletes books
Assignment Name: Lab Activities: Pointers
*/

/*
The Menu
It prints the menu
*/
int PrintMenu() {

	std::cout << "--Library Menu--\n"; //trying \n instead of std::endl; 
	std::cout << "1. Add New Book \n"; //writing std::endl; all the time hurts my already stiff fingers
	std::cout << "2. Display All Books\n";
	std::cout << "3. Remove Book\n";
	std::cout << "4. Quit.\n";


	int choice;
	std::cin >> choice;
	return choice;
}

//Main
int main() {
	Inventory store;
	int choice;

	do {
		choice = PrintMenu();
		
		switch (choice) {
		case 1: { //Add New Book
			std::string title;
			std::string author;
			double price; //I spaced out and made this a string
			std::cout << "Input the name of the book:\n";
			std::cin >> title;
			std::cout << "Input the name of the author of the book:\n";
			std::cin >> author;
			std::cout << "Input the price of the book:\n";
			std::cin >> price;
				
			Book* newBook = new Book(title, author, price);
			store.addBook(newBook);
			break;
		}
		case 2: { //Display All Books
			store.displayAll();
			break;
		}
		case 3: { //Remove Book
			int index;
			std::cout << "Enter index:\n";
			std::cin >> index;
			store.removeBook(index);
			break;
		}
		case 4: //Quit
			std::cout << "Exitting Library. \n";
			break;
		default: //Input isn't one of the cases
			std::cout << "Invalid Input. \n";
			/*
			I've noticed that occasionally when I input a number that isn't valid to the switch cases
			It doesn't default to outputting "Invalid Input"
			It'll display the menu again but not output what it's meant to output
			Then again I spammed random numbers so the IDE might have been struggling to keep up
			*/
		}
	} while (choice != 4);
		return 0;
}
