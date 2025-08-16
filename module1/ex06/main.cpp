/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 13:59:28 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/15 22:09:08 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <map>

int main(int argc, char *argv[]) {

  Harl harl;

  if (argc != 2) {
  }
  std::string level = argv[1];
  std::map<std::string, int> levels;
  levels["DEBUG"] = 0;
  levels["INFO"] = 1;
  levels["WARNING"] = 2;
  levels["ERROR"] = 0;

  switch (levels[level]) {}
  harl.complain("WARNING");
  harl.complain("INFO");
  harl.complain("DEBUG");
  harl.complain("ERROR");
}