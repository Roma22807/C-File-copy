#include <iostream>
#include <fstream>
#include <locale>
int main() {
	std::setlocale(LC_ALL, "EN");
	std::cout << "Hi, I am your file manager\n";
	while (true) {
		std::cout << "Enter the name of first file:\n";
		std::string filename;
		std::cin >> filename;
		std::cout << "Enter the name of second file:\n";
		std::string output;
		std::cin >> output;
		std::fstream in(filename);
		std::ofstream out(output);
		if (!in) {
			std::cout << "ERROR: file" << filename << "do not open\nTry again\n";
			return 0;
		}
		if (!out) {
			std::cout << "ERROR: file" << output << "do not open\nTry again\n";
			return 0;
		}
		char letter;
		while (in.get(letter)) {
			out.put(letter);
		}
		std::cout << "Your file has been copied\n";
		in.close();
		out.close();
		std::cout << "Do you want another one? (y/n)\n";
		char an;
		std::cin >> an;
		if (an != 'y' || an != 'Y') {
			std::cout << "Thanks for using! Goodbye!\n";
		}
	}
	return 0;
}