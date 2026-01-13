/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 12:13:33 by taya              #+#    #+#             */
/*   Updated: 2026/01/13 14:06:21 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure() : AMateria("cure") {}

Cure::Cure(const Cure& other) : AMateria(other){}

Cure& Cure::operator=(const Cure& other)
{
  AMateria::operator=(other);
  return *this;
}

Cure::~Cure(){}

AMateria* Cure::clone() const
{
  return new Cure(*this);
}

void  Cure::use(ICharacter& target)
{
  std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl; 
}
