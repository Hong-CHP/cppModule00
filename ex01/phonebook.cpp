/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 15:51:33 by hporta-c          #+#    #+#             */
/*   Updated: 2025/10/21 15:22:00 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int PhoneBook::totalContacts = 0;
int PhoneBook::index = 0;

int check_operation_err()
{
	if (std::cin.eof())
	{
		std::cerr << "EOF is touched!" << std::endl;
		return (1);
	}
	else if (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cerr << "Input failed! Please try again: " << std::endl;
		return (0);
	}
	else if (std::cin.bad())
	{
		std::cerr << "Systeme error!" << std::endl;
		return (1);
	}
	return (0);
}

int main(int argc, char *argv[])
{
	(void)argv;
	std::string operation;
	PhoneBook phonebook;
	
	if (argc != 1)
		return (1);
	while (1)
	{
		std::cout << "Please choose your operation: ADD, SEARCH OR EXIT?" << std::endl;
		std::getline (std::cin, operation);
		if (check_operation_err())
			break ;
		if (operation.compare("ADD") == 0)
		{
			if (!phonebook.addContact())
				return (1);
		}
		else if (operation.compare("SEARCH") == 0)
			phonebook.searchContact();
		else if (operation == "EXIT")
			break ;
		else
			std::cout << "Unknown command, please try again! " << std::endl;
	}
	return (0);
}
