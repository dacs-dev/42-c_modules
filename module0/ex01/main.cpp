/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 22:01:53 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/24 18:20:23 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int main(void)
{
	std::string command = "";

	PhoneBook pb = PhoneBook();
	while (command != "EXIT")
	{
		std::cout << "Type ADD/SEARCH/EXIT and press Enter to use your phonebook:\n";
		std::getline(std::cin, command);
		if (command == "ADD")
		{
			pb.addContact();
		}
		else if (command == "SEARCH")
		{
			pb.displayContacts();
		}
	}
}