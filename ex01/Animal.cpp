/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:40:49 by taya              #+#    #+#             */
/*   Updated: 2026/01/11 13:55:04 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <iostream>

Animal::Animal() : type("Animal"){
  std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const std::string& type) : type(type){
  std::cout << "Animal type constructor called" << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type){
  std::cout << "Animal copy constructor called" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
  std::cout << "Animal copy assignment operator called" << std::endl;
  if (this != &other)
  {
    this->type = other.type;
  }
  return (*this);
}

Animal::~Animal(){
  std::cout << "Animal destructor called" << std::endl;
}

std::string Animal::getType() const{
  return(this->type);
}

void Animal::makeSound() const
{
    std::cout << "Animal makes a generic sound" << std::endl;
}