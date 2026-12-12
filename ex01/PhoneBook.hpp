/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: goblin <goblin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:19:14 by goblin            #+#    #+#             */
/*   Updated: 2026/12/12 03:42:30 by goblin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
# define PHONEBOOK_H

#include "Contact.hpp"

class PhoneBook
{
    private:
        Contact _contacts[8];
        int     _savedCount;
        int     _next;
    public:
        PhoneBook();
        ~PhoneBook();

        void    add();
        void    search() const;
        
};

#endif