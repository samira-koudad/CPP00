/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 17:57:03 by skoudad           #+#    #+#             */
/*   Updated: 2026/03/21 10:43:56 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
 #define CONTACT_HPP

#include <string>
#include <iostream>

class Contact {
private:
	std::string _firstName;
	std::string _lastName;
	std::string _nickname;
	std::string _phone;
	std::string _darkestSecret;

public:
	Contact();
	~Contact();
	
	void	setFirstName(const std::string &v);
	void	setLastName	(const std::string &v);
	void	setNickname	(const std::string &v);
	void	setPhone	(const std::string &v);
	void	setDarkestSecret(const std::string &v);

	std::string	getFirstName	() const;
	std::string	getLastName		() const;
	std::string	getNickname		() const;
	std::string	getPhone		() const;
	std::string	getDarkestSecret() const;
};

#endif
