#include <iostream>
#include <string>
#include <fstream>

int main() {
	//задача 1
	std::ofstream write;
	int numbers[5];
	for (int i = 0; i < 5; i++) {
		std::cout << "enter " << i + 1 << " number\n>>: ";
		std::cin >> numbers[i];
		write.open("numbers.txt", std::ios::ate | std::ios::app);
		if (!write.is_open()) {
			std::cout << "numbers.txt open error\n";
		}
		else {
			write << numbers[i] << "\n";
			write.close();
		}
	}

	//задача 2
	std::ifstream read;
	int num, sum = 0;
	read.open("numbers.txt");
	if (!read.is_open()) {
			std::cout << "numbers.txt open error\n";
	}
	else {
		std::cout << "numbers in numbers.txt:\n";
		while (read >> num) {
				std::cout << num << "\n";
				sum += num;
		}
		std::cout << "sum: " << sum << "\n";
		read.close();
	}

	//задача 3
	std::ifstream readTo;
	std::ofstream writeTo;
	int num1;
	readTo.open("numbers.txt");
	if (!readTo.is_open()) {
		std::cout << "numbers.txt open error\n";
	}
	else {
		while (readTo >> num1) {
			writeTo.open("even.txt", std::ios::ate | std::ios::app);
			if (!writeTo.is_open()) {
				std::cout << "even.txt open error\n";
			}
			else {
				if (num1 % 2 == 0) {
					writeTo << num1 << "\n";
					writeTo.close();
				}
			}
		}
		readTo.close();
	}

	//задача 4
	std::ifstream fileWords("input.txt");
	if (!fileWords.is_open()) {
		std::cout << "input.txt open error\n";
	}

	int wordCount = 0;
	std::string tempWord;
	while (fileWords >> tempWord) {
		wordCount++;
	}
	fileWords.close();

	std::ifstream fileLines("input.txt");
	int lineCount = 0;
	std::string tempLine;
	while (std::getline(fileLines, tempLine)) {
		lineCount++;
	}
	fileLines.close();

	std::ofstream output("output.txt");
	if (output.is_open()) {
		output << "strings: " << lineCount << "\n";
		output << "words: " << wordCount << "\n";
	}

	system("pause");
	return 0;
}