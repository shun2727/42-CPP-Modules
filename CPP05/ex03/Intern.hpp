/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 20:54:24 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 22:33:34 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include <exception>

class Intern {

	private :
		std::string m_form_name[3];
		AForm* (* m_form_arr[3])(std::string &);
		
		static AForm *createPresidentialPardon(std::string &target);
		static AForm *createRobotomyRequest(std::string &target);
		static AForm *createShrubberyCreation(std::string &target);
		
	public : 
		Intern();
		~Intern();
		Intern(const Intern &other);
		Intern& operator=(const Intern &other);
		
		AForm *makeForm(std::string form_name, std::string target);
		
};
#endif
