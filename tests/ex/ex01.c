/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 01
*/

#include "../../include/new.h"
#include "../../include/player.h"

int         main(void)
{
    Object  *player = new(Player);

    delete(player);
    return (0);
}
