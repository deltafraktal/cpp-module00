/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: goblin <goblin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 15:36:51 by atomasi           #+#    #+#             */
/*   Updated: 2026/12/12 03:55:56 by goblin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP
# include <string>

class Contact
{
	private: 
		//create variables
		std::string	_firstName;
		std::string	_lastName;
		std::string	_nickname;
		std::string	_phoneNumber;
		std::string	_darkestSecret;
	public:
		//constructor and destructor
		// Contact();
    	// ~Contact();
		//setting fields separatly
		void	setFirstName(const std::string &str);
		void	setLastName(const std::string &str);
		void	setNickname(const std::string &str);
		void	setPhoneNumber(const std::string &str);
		void	setDarkestSecret(const std::string &str);
		// printing functions (const cause don't read only, dont modify)
		void	displayRow(int i) const;
		void	displayFull() const;
};

#endif