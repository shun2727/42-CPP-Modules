/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 00:10:43 by syee              #+#    #+#             */
/*   Updated: 2026/12/24 17:34:14 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>
#include <algorithm>

class Brain{

	private :
		std::string ideas[100];
		
	public :
		//orthodox canonical form no matter what
		Brain();
		~Brain();
		Brain& operator=(const Brain &other); //copy assignment
		Brain(const Brain &other); //copy constructor
		
		std::string getIdea(int index);
		void setIdea(int index, std::string str);
		Brain(std::string);
};

#endif