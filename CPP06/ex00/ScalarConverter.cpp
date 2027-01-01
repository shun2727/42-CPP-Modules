/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 19:20:17 by syee              #+#    #+#             */
/*   Updated: 2027/01/01 19:39:02 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

/*
- Non displayable
- Impossible

*/
static void convert(std::string input)
{
	if (input.length() == 1)
	{
		if (input[0] <= 'a' && input[0] >= 'z'|| 
			input[0] <= 'A' && input[0] >= 'Z')
		{
			std::cout << "char: "<< static_cast<char>(input[0]);
			std::cout << "int: "<< static_cast<int>(input[0]);
			std::cout << "float: "<< static_cast<float>(input[0]);
			std::cout << "double: "<<static_cast<double>(input[0]);
		}
		return;
	}
}