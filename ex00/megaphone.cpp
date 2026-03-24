/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skoudad <skoudad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:48:56 by skoudad           #+#    #+#             */
/*   Updated: 2025/11/13 20:39:46 by skoudad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

const std::string FEEDBACK = "* LOUD AND UNBEARABLE FEEDBACK NOISE *";

std::string toUpperCase(const std::string &input)
{
	std::string result = input;

	for (size_t i = 0; i < result.length(); i++)
	{
		result[i] = std::toupper(result[i]);
	}
	return result;
}

int main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << FEEDBACK << std::endl;
	else
	{
		for (int i = 1; i < argc; i++)
		{
			std::string str = toUpperCase(argv[i]);
			std::cout << str;
		}
		std::cout << std::endl;
	}
	return 0;
}
