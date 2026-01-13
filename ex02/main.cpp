/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:47:23 by taya              #+#    #+#             */
/*   Updated: 2026/01/11 17:34:24 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Dog.hpp"
#include "Cat.hpp"


int main()
{
    // Animal is abstract (forbidden)
    // Animal a;

    Animal* dog = new Dog();
    Animal* cat = new Cat();

    dog->makeSound(); // woof
    cat->makeSound(); // meow

    delete dog;
    delete cat;

    return 0;
}
