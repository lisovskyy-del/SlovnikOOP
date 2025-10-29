#ifndef SLOVNIK_H
#define SLOVNIK_H

#include <iostream>
#include <fstream>
#include <map>
#include <exception>

class Slovnik {
private:
	std::map<std::string, int> slovnik;
public:
	void addWord(const std::string& userWord, int userValue);

	void removeWord(const std::string& userWord);

	void editWord(const std::string& userWord, int& newValue);

	void findWord(const std::string& userWord) const;

	void saveToFile(const std::string& filename) const;

	void loadFromFile(const std::string& filename);
};

#endif