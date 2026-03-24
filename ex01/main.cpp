/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 11:44:27 by skoudad           #+#    #+#             */
/*   Updated: 2026/03/22 18:59:52 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main() {
	PhoneBook phoneBook;
	std::string command;

	std::cout << "Welcome to your awesome PhoneBook!\n"
					<< "Available commands: ADD, SEARCH, EXIT\n ";
	while (1) {
		std::cout << "> ";
		if (!std::getline(std::cin, command)) break;
		if ( command == "ADD") phoneBook.addContact();
		else if (command == "SEARCH") phoneBook.searchContact();
		else if (command == "EXIT"){ std::cout << "Goodbye!" << std::endl; break; }
		else if (!command.empty())
			std::cout << "Available commands: ADD, SEARCH, EXIT\n";
	}
	return 0;
}
