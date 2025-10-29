#include "Slovnik.h"
#include <iostream>

int main() {
	try {
		Slovnik slovnik;

		std::cout << "\nTest 1: addWord\n";
		slovnik.addWord("apple", 5);
		slovnik.addWord("banana", 10);
		slovnik.addWord("cherry", 15);

		std::cout << "\nTest 2: findWord\n";
		slovnik.findWord("apple");
		slovnik.findWord("orange");

		std::cout << "\nTest 3: editWord\n";
		int newValue = 20;
		slovnik.editWord("banana", newValue);
		slovnik.findWord("banana");

		std::cout << "\nTest 4: removeWord\n";
		slovnik.removeWord("cherry");
		slovnik.findWord("cherry");

		std::cout << "\nTest 5: SaveToFile\n";
		slovnik.saveToFile("slovnik.txt");

		std::cout << "\nTest 6: LoadFromFile\n";
		Slovnik newSlovnik;
		newSlovnik.loadFromFile("slovnik.txt");

		std::cout << "\nTest 7: FindWord in new slovnik\n";
		newSlovnik.findWord("apple");
		newSlovnik.findWord("banana");

		std::cout << "\n\nEnd of test\n";
	}
	catch (std::runtime_error& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}