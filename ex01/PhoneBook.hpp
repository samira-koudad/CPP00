/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 18:53:40 by skoudad           #+#    #+#             */
/*   Updated: 2026/03/22 20:12:07 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Contact.hpp"

class PhoneBook {
	private:
		Contact _contacts[8];
		int		_index;
		int		_size;

		void printField(const std::string &s) const;
		std::string readLine(const std::string &prompt) const;

		public:
			PhoneBook();
			~PhoneBook();

			void addContact();
			void searchContact() const;
};

#endif
