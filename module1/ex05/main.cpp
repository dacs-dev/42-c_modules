/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 13:59:28 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/15 16:39:03 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(void) {

  Harl harl;

  harl.complain("WARNING");
  harl.complain("INFO");
  harl.complain("DEBUG");
  harl.complain("ERROR");
}