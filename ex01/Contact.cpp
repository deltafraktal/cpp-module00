/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: goblin <goblin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 01:59:48 by goblin            #+#    #+#             */
/*   Updated: 2026/12/12 03:41:54 by goblin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <iostream>
#include <iomanip>

static std::string	truncate(const std::string &str)
{
	if (str.length() > 10)
		return (str.substr(0, 9) + ".");
	return (str);
}

void Contact::setFirstName(const std::string &str)
{
	_firstName = str;
}

void Contact::setLastName(const std::string &str)
{
	_lastName = str;
}

void Contact::setNickname(const std::string &str)
{
	_nickname = str;
}

void Contact::setPhoneNumber(const std::string &str)
{
	_phoneNumber = str;
}

void Contact::setDarkestSecret(const std::string &str)
{
	_darkestSecret = str;
}

void	Contact::displayRow(int i) const
{
	std::cout 	<< std::setw(10) << i << "|"
				<< std::setw(10) << truncate(_firstName) << "|"
				<< std::setw(10) << truncate(_lastName) << "|"
				<< std::setw(10) << truncate(_nickname) << std::endl;
}

void	Contact::displayFull() const
{
	std::cout << "First name     :" << _firstName << std::endl;
	std::cout << "Last name      :" << _lastName << std::endl;
	std::cout << "Nickname       :" << _nickname << std::endl;
	std::cout << "Phone number   :" << _phoneNumber << std::endl;
	std::cout << "Darkest secret :" << _darkestSecret << std::endl;
}