/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contacts.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 10:18:53 by hporta-c          #+#    #+#             */
/*   Updated: 2025/10/21 15:22:04 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

void	Contact::displayContact(int idx)
{
	std::cout << std::setfill(' ') << std::setw(10) << idx << '|';
	displayColumn(firstname);
	std::cout << '|';
	displayColumn(lastname);
	std::cout << '|';
	displayColumn(nickname);
	std::cout << '|';
	std::cout << std::endl;
}

void	Contact::displayDetail(int id)
{
	std::cout << std::setfill(' ') << std::setw(10) << id << '|';
	displayColumn(firstname);
	std::cout << '|';
	displayColumn(lastname);
	std::cout << '|';
	displayColumn(nickname);
	std::cout << '|';
	displayColumn(phoneNumber);
	std::cout << '|';
	displayColumn(darkSecret);
	std::cout << '|';
	std::cout << std::endl;
}

void	PhoneBook::searchContact()
{
	int id;
	
	std::cout << std::setfill(' ') << std::setw(10) << "Index" << '|';
	std::cout << std::setfill(' ') << std::setw(10) << "First name" << '|';
	std::cout << std::setfill(' ') << std::setw(10) << "Last name" << '|';
	std::cout << std::setfill(' ') << std::setw(10) << "Nickname" << '|';
	std::cout << std::endl;
	int i = 0;
	while (i < totalContacts)
	{
		contacts[i].displayContact(i);
		i++;
	}
	std::cout << "Entre a contact for more informations... : ";
	std::cin >> id;
	while (id < 0 || id >= totalContacts || std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cout << "Entre a valid contact for more informations... : ";
		std::cin >> id;
	}
	std::cin.ignore(10000, '\n');
	contacts[id].displayDetail(id);
}

int	Contact::setContact()
{	
	std::cout << "Setting contact: " << PhoneBook::getIndex() << std::endl;
	std::cout << "First name: ";
	if (!get_name(firstname, "first name"))
		return (0);
	std::cout << "Last name: ";
	if (!get_name(lastname, "last name"))
		return (0);
	std::cout << "Nickname: ";
	if (!get_name(nickname, "nickname"))
		return (0);
	std::cout << "Phone number: ";
	if (!get_phone(phoneNumber, "phone number"))
		return (0);
	std::cout << "Darkest secret: ";
	if (!get_name(darkSecret, "darkest secret"))
		return (0);
	return (1);
}

int	PhoneBook::addContact()
{
	if (!contacts[index].setContact())
		return (0);
	index = (index + 1) % 8;
	if (totalContacts < 8)
		totalContacts++;
	return (1);
}
