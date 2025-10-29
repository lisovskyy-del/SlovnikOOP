#include "Slovnik.h"

void Slovnik::addWord(const std::string& userWord, int userValue) {
	slovnik[userWord] = userValue;
}

void Slovnik::removeWord(const std::string& userWord) {
	auto it = slovnik.find(userWord);

	if (it != slovnik.end()) {
		slovnik.erase(userWord);
	}
	else {
		std::cout << userWord << " wasn't found in the slovnik, can't erase.\n";
	}
}

void Slovnik::editWord(const std::string& userWord, int& newValue) {
	auto it = slovnik.find(userWord);

	if (it != slovnik.end()) {
		slovnik[userWord] = newValue;
	}
	else {
		std::cout << userWord << " wasn't found in the slovnik, can't edit.\n";
	}
}

void Slovnik::findWord(const std::string& userWord) const {
	auto it = slovnik.find(userWord);

	if (it != slovnik.end()) {
		std::cout << "Found word " << userWord << ": " << it->second << "\n";
	}
	else {
		std::cout << userWord << " wasn't found in the slovnik.\n";
	}
}

void Slovnik::saveToFile(const std::string& filename) const {
	std::ofstream out(filename);

	if (!out) {
		throw std::runtime_error("Couldn't open file for saving!\n");
	}

	for (const auto& pair : slovnik) {
		out << pair.first << " " << pair.second << "\n";
	}

	out.close();
	std::cout << "\nSuccesfully saved to file: " << filename << "\n";
}

void Slovnik::loadFromFile(const std::string& filename) {
	std::string word;
	int value;
	std::ifstream in(filename);

	if (!in) {
		throw std::runtime_error("Couldn't open file for loading!\n");
	}

	slovnik.clear();


	while (in >> word >> value) {
		slovnik[word] = value;
	}

	in.close();
	std::cout << "\nSuccesfully loaded from file: " << filename << "\n";
}
