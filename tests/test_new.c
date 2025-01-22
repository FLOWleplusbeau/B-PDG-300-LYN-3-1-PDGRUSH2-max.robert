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

Test(new, test_new_player)
{
    Object  *player = new(Player);

    delete(player);
}

Test(new, test_new_null, .signal = SIGABRT)
{
    Object  *player = new(NULL);
}

Test(new, test_class_no_ctor)
{
    Object  *error = new(Error);

    delete(error);
}

Test(va_new, test_va_new_null, .signal = SIGABRT)
{
    Object  *player = va_new(NULL, NULL);
}
