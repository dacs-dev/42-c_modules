/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 22:01:53 by dcid-san          #+#    #+#             */
/*   Updated: 2025/08/16 18:58:29 by dcid-san         ###   ########.fr       */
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
	pb.start();
}