/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:59:11 by hporta-c          #+#    #+#             */
/*   Updated: 2025/10/17 15:09:56 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

void    print_args(char *arg)
{
    while (*arg)
    {
        if (std::isalpha(*arg))
            std::cout << (char)std::toupper(*arg);
        else
            std::cout << *arg;
        arg++;
    }
}

int main(int argc, char *argv[])
{
    if (argc == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    int i = 1;
    while (i < argc)
    {
        print_args(argv[i]);
        i++;
    }
    std::cout << std::endl;
    return (0);
}