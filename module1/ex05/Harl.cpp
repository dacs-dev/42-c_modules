/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcid-san <dcid-san@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 14:41:36 by dcid-san          #+#    #+#             */
/*   Updated: 2025/07/15 16:39:30 by dcid-san         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug() {
  std::cout << "I love having extra bacon for my "
               "7XL-double-cheese-triple-pickle-specialketchup burger. I "
               "really do!\n";
}

void Harl::info() {
  std::cout << "I cannot believe adding extra bacon costs more money. You "
               "didn’t put enough bacon in my burger !If you did, I wouldn't "
               "be asking for more!\n";
}

void Harl::warning() {
  std::cout << "I think I deserve to have some extra bacon for free. I've been "
               "coming for years,"
               "whereas you started working here just last month.\n";
}

void Harl::error() {
  std::cerr << "This is unacceptable! I want to speak to the manager now.\n";
}

void Harl::complain(std::string level) {

  std::map<std::string, harl_fn> dbg_levels;
  dbg_levels["DEBUG"] = &Harl::debug;
  dbg_levels["INFO"] = &Harl::info;
  dbg_levels["WARNING"] = &Harl::warning;
  dbg_levels["ERROR"] = &Harl::error;

  Harl harl;

  fn_map_it it = dbg_levels.find(level);
  if (it != dbg_levels.end()) {
    harl_fn fn = it->second;
    (harl.*fn)();
  }
}