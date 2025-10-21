/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 15:43:27 by hporta-c          #+#    #+#             */
/*   Updated: 2025/10/21 15:23:34 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <string>
# include <cstring>
# include <iomanip>

class Contact
{
	private:
		std::string firstname;
		std::string lastname;
		std::string nickname;
		std::string phoneNumber;
		std::string darkSecret;
	public:
		int setContact();
		void displayContact(int idx);
		void displayDetail(int id);
};

class PhoneBook
{
	private: 
		Contact contacts[8];
		static int index;
		static int totalContacts;
	public:
		int addContact();
		void searchContact();
	public:
		static int getIndex() {return (index);}
};

/*utils.cpp*/
int 	no_empty_content(std::string &content, const std::string &msg);
int		get_phone(std::string &content, const std::string &msg);
int 	get_name(std::string &content, const std::string &msg);
int 	check_input_err();
int		check_is_num(std::string str);
int		check_is_alpha(std::string str);
void	displayColumn(std::string str);

#endif