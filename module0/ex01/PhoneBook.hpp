/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 18:29:43 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/24 18:19:25 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "Contact.hpp"

class PhoneBook
{
private:
	Contact contacts[8];
	int contact_count;
	int curr_idx;

public:
	PhoneBook(/* args */);
	~PhoneBook();
	void addContact();
	void displayContacts() const;
};
