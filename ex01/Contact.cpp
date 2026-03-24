/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 10:44:45 by skoudad           #+#    #+#             */
/*   Updated: 2026/03/21 11:28:31 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

void Contact::setFirstName(const std::string &v) { _firstName = v; }
void Contact::setLastName(const std::string &v) { _lastName = v; }
void Contact::setNickname(const std::string &v) { _nickname = v; }
void Contact::setPhone(const std::string &v) { _phone = v; }
void Contact::setDarkestSecret(const std::string &v) { _darkestSecret = v; }

std::string Contact::getFirstName() const { return _firstName; }
std::string Contact::getLastName() const { return _lastName; }
std::string Contact::getNickname() const { return _nickname; }
std::string Contact::getPhone() const { return _phone; }
std::string Contact::getDarkestSecret() const { return _darkestSecret; }


