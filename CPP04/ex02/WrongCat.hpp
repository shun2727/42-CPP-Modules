/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:40:04 by syee              #+#    #+#             */
/*   Updated: 2026/11/18 23:23:33 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"
#include <iostream>

class WrongCat : public WrongAnimal
{

	public :
		WrongCat();
		~WrongCat();
		WrongCat& operator=(WrongCat& other);
		WrongCat(const WrongCat& other);
		
		void makeSound() const ;
};

#endif