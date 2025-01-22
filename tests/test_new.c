/*
** EPITECH PROJECT, 2025
** Rush2
** File description:
** Unit Test
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include <signal.h>
#include <stdlib.h>

#include "../include/new.h"
#include "../include/player.h"


Test(new, test_new_player)
{
    Object  *player = new(Player);

    delete(player);
}


Test(new, test_new_null, .signal = SIGABRT)
{
    Object  *player = new(NULL);
}
