/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 18:34:15 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/24 18:27:39 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook(/* args */)
{
	this->contact_count = 0;
	this->curr_idx = 0;
}

PhoneBook::~PhoneBook()
{
}

std::string get_info()
{
}

void PhoneBook::addContact()
{
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phone;
	std::string secret;
	Contact c;

	std::cout << "New contact.\n\tFirst name:";
	std::getline(std::cin, firstName);
	std::cout << "\tLast Name:";
	std::getline(std::cin, lastName);
	std::cout << "\tNickname:";
	std::getline(std::cin, nickname);
	std::cout << "\tPhone:";
	std::getline(std::cin, phone);
	std::cout << "\tDarkest secret:";
	std::getline(std::cin, secret);

	c = Contact(firstName, lastName, nickname, phone, secret);
	if (contact_count < 8)
	{
		this->contacts[this->curr_idx] = c;
		this->curr_idx++;
	}
	else
		contacts[curr_idx] = c;
}
void PhoneBook::displayContacts() const
{
	std::cout << "\tIndex\t|\tFirst Name\t|\tLast Name\n";
	for (size_t i = 0; i < 8; i++)
		this->contacts[i].displayInfo(i);
}