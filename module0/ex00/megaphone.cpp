/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 22:01:53 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/16 22:23:36 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>
#include <string>

int main(int argc, char *argv[]) {

  if (argc != 1) {
    for (int i = 1; argv[1]; i++) {
      std::string curr = argv[i];
      for (std::string::size_type i = 0; i < curr.length(); i++)
        curr[i] = static_cast<char>(std::toupper(curr[i]));
      std::cout << curr;
    }
  } else
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
}