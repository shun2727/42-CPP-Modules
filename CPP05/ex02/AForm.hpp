/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:21:01 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 15:20:46 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP


#include <string>
#include <iostream>

class Bureaucrat;

class AForm {
	
	private :
		const 	std::string m_name;
		const 	unsigned int m_sign_grade;
		const 	unsigned int m_exec_grade;
		bool	m_signed_status;
	
	public :
		/* OCF */
		AForm();
		virtual ~AForm();
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);
		
		/* Overloaded Constructor*/
		AForm(std::string name , unsigned int sign_grade, unsigned int exec_grade);
		
		/*Getters (Accersors)*/
		std::string getName() const;
		unsigned int getSignGrade() const;
		unsigned int getExecGrade() const;
		bool getSignedStatus() const;
		
		/* Required functions 02*/
		virtual void execute(Bureaucrat const &executor) const = 0;
		
		/* Exceptions */
		class GradeTooHighException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooHighException(std::string err_msg);
				~GradeTooHighException() throw();
				const char* what() const throw();
		};
		
		class GradeTooLowException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooLowException(std::string err_msg);
				~GradeTooLowException() throw();
				const char * what() const throw();
		};	
};

std::ostream& operator<<(std::ostream &os, const AForm& other);
 
#endif