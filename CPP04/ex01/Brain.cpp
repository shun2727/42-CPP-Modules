/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 00:26:17 by syee              #+#    #+#             */
/*   Updated: 2026/12/24 17:33:58 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <string>

Brain::Brain() : ideas()
{
	std::cout << "Brain Default constructor called" << std::endl;
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}

/*
	since idea is an array of 100 strings 
	i can either copy everything one by one in a loop or use copy 
*/
Brain& Brain::operator=(const Brain &other)
{
	if (this != &other)
	{
		std::copy(other.ideas, other.ideas + 100, this->ideas);
	}
	return (*this);
} 

Brain::Brain(const Brain &other)
{
	std::copy(other.ideas, other.ideas + 100, this->ideas);
}

Brain::Brain(std::string str)
{
	this->ideas[0] = str;
}

std::string Brain::getIdea(int index)
{
	//how do i return an array of string
	return (ideas[index]);
}

void Brain::setIdea(int index, std::string str)
{
	ideas[index] = str;
}