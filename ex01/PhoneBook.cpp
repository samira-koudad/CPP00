/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 11:42:18 by skoudad           #+#    #+#             */
/*   Updated: 2026/03/22 20:11:24 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _index(0), _size(0) {}
PhoneBook::~PhoneBook() {}

void PhoneBook::printField(const std::string &s) const {
	if (s.length() > 10)
		std::cout << s.substr(0, 9) + "." << "|";
	else
		std::cout <<std::setw(10) << std::right << s << "|";
}

std::string PhoneBook::readLine(const std::string &prompt) const {
	std::string val;
	while (1) {
		std::cout << prompt << ": ";
		if (!std::getline(std::cin, val)) std::exit(0);
		if (!val.empty()) return val;
		std::cout << prompt << "cannot be empty\n";
	}
}

void PhoneBook::addContact() {
	Contact &c = _contacts[_index];
	c.setFirstName	(readLine("First name "));
	c.setLastName	(readLine("Last name "));
	c.setNickname	(readLine("Nickname "));
	c.setPhone	(readLine("Phone number "));
	c.setDarkestSecret	(readLine("Darkest secret "));

	_index = (_index + 1) % 8;
	if (_size < 8) _size++;
	std::cout << "Contact saved successfuly!\n";
}

void PhoneBook::searchContact() const {
	if (_size == 0){
		std::cout << "Phonebook is empty!\n"; return;
	}
	std::cout << std::setw(10) << "Index" << "|"
			<< std::setw(10) << "First name" << "|"
			<< std::setw(10) << "Last name" << "|"
			<< std::setw(10) << "Nickname" <<"|\n";
	for (int i = 0; i < _size; i++) {
		std::cout << std::setw(10) << i << "|";
		printField(_contacts[i].getFirstName());
		printField(_contacts[i].getLastName());
		printField(_contacts[i].getNickname());
		std::cout << "\n";
	}
	std::string input;
	std::cout << "Enter index: ";
	if (!std::getline(std::cin, input) || input.length() != 1)
		{ std::cout << "Invalid index.\n"; return; }
	int idx = input[0] - '0';
	if (idx < 0 || idx >= _size)
		{ std::cout << "Invalid index.\n"; return; }
	std::cout << "First name	: " << _contacts[idx].getFirstName() << "\n";
	std::cout << "Last name	: " << _contacts[idx].getLastName() << "\n";
	std::cout << "Nickname	: " << _contacts[idx].getNickname() << "\n";
	std::cout << "Phone number	: " << _contacts[idx].getPhone() << "\n";
	std::cout << "Darkest secret	: " << _contacts[idx].getDarkestSecret() << "\n";
}
