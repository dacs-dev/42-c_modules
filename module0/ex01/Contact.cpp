#include "Contact.hpp"
#include <iostream>

Contact::Contact(std::string firstName, std::string lastName, std::string nickname, std::string phone, std::string darkest_secret)
	: firstName(firstName), lastName(lastName), nickname(nickname), phone(phone), darkest_secret(darkest_secret)
{
}

Contact::Contact() : firstName(""), lastName(""), nickname(""), phone(""), darkest_secret("")
{
}

void Contact::displayInfo(size_t index) const
{
	std::cout << "\t" << index << "\t|\t" << this->firstName << "\t\t|\t" << this->lastName << "\t|\t" << this->nickname << "\n";
}
Contact::~Contact()
{
}