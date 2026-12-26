/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:53:08 by syee              #+#    #+#             */
/*   Updated: 2026/12/26 18:20:02 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>

class Bureaucrat {

	private :
		const std::string m_name;
		int m_grade;
	
	public :
		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);	
		
		Bureaucrat(int grade);
		Bureaucrat(int grade);
		
		std::string getName();
		int getGrade();
		void incGrade(int inc);
		void decGrade(int dec);		
};
//returns an on ostream object 
operator<<(const Bureaucrat& other);

#endif