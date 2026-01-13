/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:47:23 by taya              #+#    #+#             */
/*   Updated: 2026/01/13 15:51:42 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    std::cout << "===== BASIC POLYMORPHISM =====" << std::endl;

    const Animal* a = new Dog();
    const Animal* b = new Cat();

    a->makeSound();
    b->makeSound();

    delete a;
    delete b;
    std::cout << "\n===== DEEP COPY TEST =====" << std::endl;

    Dog d1;
    d1.setIdea(0, "I want a bone");

    Dog d2(d1);

    d1.setIdea(0, "Changed idea");

    std::cout << "Dog d1 idea: " << d1.getIdea(0) << std::endl;
    std::cout << "Dog d2 idea: " << d2.getIdea(0) << std::endl;

    return 0;
}