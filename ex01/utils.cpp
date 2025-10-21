/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:20:16 by hporta-c          #+#    #+#             */
/*   Updated: 2025/10/21 15:21:46 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

void	displayColumn(std::string str)
{
	if (str.size() > 10)
	{
		std::cout << str.substr(0, 9) << '.';
	}
	else
		std::cout << std::setfill(' ') << std::setw(10) << str;
}

int	check_is_alpha(std::string str)
{
	for (std::string::iterator it = str.begin(); it != str.end(); ++it)
	{
		if (!(*it >= 'A' && *it <='Z') && !(*it >= 'a' && *it <='z'))
			return (0);
	}
	return (1);
}

int	check_is_num(std::string str)
{
	size_t i = 0;
	if (str[0] == '+')
	{
		if (str.size() == 1)
			return (0);
		i = 1;
	}
	while (i < str.size())
	{
		if (!std::isdigit((int)str[i]))
			return (0);
		i++;
	}
	return (1);
}

int check_input_err()
{
	if (std::cin.eof())
	{
		std::cerr << "\nEOF is touched!" << std::endl;
		return (1);
	}
	else if (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cerr << "\nInput failed! Please try again: " << std::endl;
		return (0);
	}
	else if (std::cin.bad())
	{
		std::cerr << "\nSysteme error!" << std::endl;
		return (1);
	}
	return (0);
}

int get_name(std::string &content, const std::string &msg)
{
	while (1)
	{
		std::getline(std::cin, content);
		if (check_input_err())
			return (0);
		if (!check_is_alpha(content))
		{
			std::cout << "Incorrect " << msg << ", try again: " << std::endl;
			continue ;
		}
		if (!content.empty())
			break ;
		std::cout << "Please entre a valid " << msg << ": ";
	}
	return (1);
}

int	get_phone(std::string &content, const std::string &msg)
{
	while (1)
	{
		std::getline(std::cin, content);
		if (check_input_err())
			return (0);
		if (!check_is_num(content))
		{
			std::cout << "Incorrect " << msg << ", try again: " << std::endl;
			continue ;
		}
		if (!content.empty())
			break ;
		std::cout << "Please entre a valid " << msg << ": ";
	}
	return (1);
}

int no_empty_content(std::string &content, const std::string &msg)
{
	while (1)
	{
		std::getline(std::cin, content);
		if (check_input_err())
			return (0);
		if (!content.empty())
		{
			break ; 
		}
		std::cout << "Empty " << msg << ", try again: ";
	}
	return (1);
}
