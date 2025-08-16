#include "Contact.hpp"
#include <iostream>

Contact::Contact(std::string firstName, std::string lastName, std::string nickname, std::string phone, std::string darkest_secret)
	: firstName(firstName), lastName(lastName), nickname(nickname), phone(phone), darkest_secret(darkest_secret)
{
}

Contact::Contact() : firstName(""), lastName(""), nickname(""), phone(""), darkest_secret("")
{
}

std::string Contact::getName() const
{
	return this->firstName;
}
std::string Contact::getLastName() const
{
	return this->lastName;
}
std::string Contact::getNickname() const
{
	return this->nickname;
}
std::string Contact::getPhone() const
{
	return this->phone;
}
std::string Contact::getDarkestSecret() const
{
	return this->darkest_secret;
}

void Contact::displayInfo() const
{
	std::cout << "First Name: " << this->firstName << std::endl;
	std::cout << "Last Name: " << this->lastName << std::endl;
	std::cout << "Nickname: " << this->nickname << std::endl;
	std::cout << "Phone: " << this->phone << std::endl;
	std::cout << "Darkest Secret: " << this->darkest_secret << std::endl;
}
Contact::~Contact()
{
}