/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:53:08 by syee              #+#    #+#             */
/*   Updated: 2026/12/27 21:20:14 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>
#include <cstring>

class Bureaucrat : public std::exception {

	private :
		const std::string m_name;
		char *m_err_msg;
		int m_grade;
	
	public :
		/* OCF */
		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		
		/* Overloaded Constructor*/
		Bureaucrat(int grade);
		Bureaucrat(std::string name);
		Bureaucrat(std::string err_msg);
		
		/*Getters (Accersors)*/
		std::string getName();
		int getGrade();
		
		/* Required functions*/
		void incGrade(int inc);
		void decGrade(int dec);
		
		/* Exceptions */
		Bureaucrat GradeTooHighException(std::string err_msg);
		Bureaucrat GradeTooLowException(std::string err_msg);
		const char* what() const throw();
};

/* returns an on ostream object */
std::ostream& operator<<(const Bureaucrat& other, std::ostream os);

#endif