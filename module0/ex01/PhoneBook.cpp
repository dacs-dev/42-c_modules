/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 18:34:15 by dcid-san          #+#    #+#             */
/*   Updated: 2025/08/16 19:15:07 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <limits>

PhoneBook::PhoneBook(/* args */)
{
	this->contact_count = 0;
	this->curr_idx = 0;
}

PhoneBook::~PhoneBook()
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
	if (curr_idx < 8)
	{
		contacts[curr_idx] = c;
		curr_idx++;
	}
	else
		contacts[curr_idx] = c;
}
void PhoneBook::displayContacts() const
{
	// Display header
	std::cout << std::setw(10) << "Index" << "|"
			  << std::setw(10) << "First Name" << "|"
			  << std::setw(10) << "Last Name" << "|"
			  << std::setw(10) << "Nickname" << std::endl;
	std::cout << std::string(44, '-') << std::endl;

	// Display each contact
	for (int i = 0; i < curr_idx; i++)
	{
		std::cout << std::setw(10) << i << "|"
				  << std::setw(10) << truncateString(contacts[i].getName()) << "|"
				  << std::setw(10) << truncateString(contacts[i].getLastName()) << "|"
				  << std::setw(10) << truncateString(contacts[i].getNickname()) << std::endl;
	}
	std::cout << std::string(44, '-') << std::endl;
}

void PhoneBook::search() const
{

	displayContacts();
	std::cout << "Enter the index of the contact to display: ";
	std::cout << std::string(44, '-') << std::endl;
	int index;
	std::cin >> index;

	// Validate index
	if (std::cin.fail() || index < 0 || index > curr_idx)
	{
		std::cin.clear();													// Clear error flag
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Ignore invalid input
		std::cout << "Invalid index. Returning to main menu." << std::endl;
	}
	else
		contacts[index].displayInfo();

	std::cout << std::string(44, '-') << std::endl;
}

// Helper function to truncate strings to 9 characters and add a dot if necessary
std::string PhoneBook::truncateString(const std::string &str) const
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return str;
}

void PhoneBook::start()
{
	std::string command;

	while (command != "EXIT")
	{
		std::cout << "Type ADD/SEARCH/EXIT and press Enter to use your phonebook:\n";
		std::getline(std::cin, command);
		if (command == "ADD")
		{
			addContact();
		}
		else if (command == "SEARCH")
		{
			search();
		}
	}
}