#include <string>
#include <iostream>

int main(void)
{
	std::string greet = "HI THIS IS BRAIN";
	std::string* stringPTR = &greet;
	std::string& stringREF = greet;

	std::cout << &greet << '\n';
	std::cout << stringPTR << '\n';
	std::cout << &stringREF << '\n';

	std::cout << greet << '\n';
	std::cout << *stringPTR << '\n';
	std::cout << stringREF << '\n';
}
