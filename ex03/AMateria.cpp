/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 11:20:39 by taya              #+#    #+#             */
/*   Updated: 2026/01/13 13:34:16 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"
#include <iostream>

AMateria::AMateria(std::string const& type) : _type(type){}

AMateria::AMateria(const AMateria& other) : _type(other._type){}

AMateria& AMateria::operator=(const AMateria& other){
  (void)other;
  return *this;
}

AMateria::~AMateria(){}

std::string const & AMateria::getType() const {
  return _type;
}

void AMateria::use(ICharacter& target)
{
  (void)target;
}