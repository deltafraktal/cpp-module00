/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: goblin <goblin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:22:35 by goblin            #+#    #+#             */
/*   Updated: 2026/12/12 04:00:41 by goblin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>

static bool	readInput(const std::string &prompt, std::string &entry)
{
	while (1)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, entry))
			return(0);
		if (!entry.empty())
			return (1);
		std::cout << "Contact fields cannot be empty." << std::endl;
	}
}

PhoneBook::PhoneBook() : _savedCount(0), _next(0) {}
PhoneBook::~PhoneBook() {}

void	PhoneBook::add(void)
{
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;
	
	if (!readInput("First name :", firstName)
		|| !readInput("Last name :", lastName)
		|| !readInput("Nickname :", nickname)
		|| !readInput("Phone number :", phoneNumber)
		|| !readInput("Darkest secret :", darkestSecret))
		return ;
		
	Contact &contact = _contacts[_next];
	
	contact.setFirstName(firstName);
	contact.setLastName(lastName);
	contact.setNickname(nickname);
	contact.setPhoneNumber(phoneNumber);
	contact.setDarkestSecret(darkestSecret);

	_next = (_next + 1) % 8;
	if (_savedCount < 8)
		_savedCount++;
	std::cout << "Contact saved." << std::endl;
}

void PhoneBook::search(void) const
{
	std::string	input;
	int			index;
	if (_savedCount == 0)
	{
		std::cout << "You don't have any contact saved yet." << std::endl;
		return ;
	}
	for (int i = 0; i < _savedCount; i++)
		_contacts[i].displayRow(i);
		
	std::cout << "Enter contact index : ";
	if (!std::getline(std::cin, input))
		return ;

	if (input.length() != 1 || input[0] < '0' || input[0] > '9')
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}
	
	index = input[0] - '0';
	
	if (index >= _savedCount)
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}	
	_contacts[index].displayFull();
}
