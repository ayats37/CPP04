/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 11:54:02 by taya              #+#    #+#             */
/*   Updated: 2026/01/13 12:59:07 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria("ice") {}

Ice::Ice(const Ice& other) : AMateria(other){}

Ice& Ice::operator=(const Ice& other)
{
  AMateria::operator=(other);
  return *this;
}

Ice::~Ice(){}

AMateria* Ice::clone() const
{
  return new Ice(*this);
}

void  Ice::use(ICharacter& target)
{
  std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl; 
}
