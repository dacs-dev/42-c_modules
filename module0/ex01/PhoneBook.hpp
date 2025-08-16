/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 18:29:43 by dcid-san          #+#    #+#             */
/*   Updated: 2025/08/16 18:56:53 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "Contact.hpp"
#include <iomanip>

class PhoneBook
{
private:
	Contact contacts[8];
	int contact_count;
	int curr_idx;

public:
	PhoneBook(/* args */);
	~PhoneBook();
	void start();
	void addContact();
	void displayContacts() const;
	void search() const;
	std::string truncateString(const std::string &str) const;
};
