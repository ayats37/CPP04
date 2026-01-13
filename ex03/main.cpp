/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taya <taya@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:44:26 by taya              #+#    #+#             */
/*   Updated: 2026/01/13 16:52:05 by taya             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "Character.hpp"
#include "ICharacter.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"

int main()
{
    IMateriaSource* src = new MateriaSource();

    AMateria* m1 = new Ice();
    src->learnMateria(m1);
    delete m1;

    AMateria* m2 = new Cure();
    src->learnMateria(m2);
    delete m2;

    ICharacter* me = new Character("me");

    AMateria* ice = src->createMateria("ice");
    AMateria* cure = src->createMateria("cure");

    me->equip(ice);
    me->equip(cure);

    ICharacter* bob = new Character("bob");

    me->use(0, *bob);
    me->use(1, *bob);

    me->unequip(0);
    delete ice;
    delete bob;
    delete me;
    delete src;
    return 0;
}