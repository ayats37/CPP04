/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 13:47:23 by taya              #+#    #+#             */
/*   Updated: 2026/01/14 16:59:00 by taya             ###   ########.fr       */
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

    std::cout << "\n===== ARRAY TEST =====" << std::endl;

    const int N = 4;
    Animal* animals[N];

    for (int i = 0; i < N / 2; i++)
        animals[i] = new Dog();
    for (int i = N / 2; i < N; i++)
        animals[i] = new Cat();

    for (int i = 0; i < N; i++)
        delete animals[i];

    std::cout << "\n===== DEEP COPY (COPY CONSTRUCTOR) =====" << std::endl;

    Dog d1;
    d1.setIdea(0, "I want a bone");

    Dog d2(d1);
    d1.setIdea(0, "Changed idea");

    std::cout << "Dog d1 idea: " << d1.getIdea(0) << std::endl;
    std::cout << "Dog d2 idea: " << d2.getIdea(0) << std::endl;

    std::cout << "\n===== DEEP COPY (COPY ASSIGNMENT) =====" << std::endl;

    Dog d3;
    d3.setIdea(0, "Old idea");

    d3 = d2;
    d2.setIdea(0, "Another change");

    std::cout << "Dog d2 idea: " << d2.getIdea(0) << std::endl;
    std::cout << "Dog d3 idea: " << d3.getIdea(0) << std::endl;

    return 0;
}
