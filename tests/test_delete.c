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
#include <threads.h>

#include "../include/new.h"
#include "../include/player.h"
#include "error_class.h"

Test(delete, test_delete_player)
{
    Object  *player = new(Player);

    delete(player);
}

Test(delete, test_delete_null, .signal = SIGABRT)
{
    delete(NULL);
}

Test(delete, test_class_delete_no_ctor)
{
    Object  *error = new(Error);

    delete(error);
}
