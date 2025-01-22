/*
** EPITECH PROJECT, 2025
** Rush2
** File description:
** Unit Test
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include <signal.h>
#include <threads.h>

#include "../include/new.h"
#include "../include/char.h"

typedef struct
{
    Class   base;
    char     value;
}   CharClass;

Test(Char_ctor, test_new_char)
{
    Object *char_obj = new(Char, 1);

    delete(char_obj);
}

Test(Char_dtor, test_delete_char)
{
    Object *char_obj = new(Char, 1);

    delete(char_obj);
}

Test(Char_add, test_char_add)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 1);
    CharClass *char_obj3 = addition(char_obj1, char_obj2);

    cr_assert_eq(char_obj3->value, 1 + 1);

    delete(char_obj1);
    delete(char_obj2);
    delete(char_obj3);
}

Test(Char_sub, test_char_sub)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 1);
    CharClass *char_obj3 = subtraction(char_obj1, char_obj2);

    cr_assert_eq(char_obj3->value, 1 - 1);

    delete(char_obj1);
    delete(char_obj2);
    delete(char_obj3);
}

Test(Char_mul, test_char_mul)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 1);
    CharClass *char_obj3 = multiplication(char_obj1, char_obj2);

    cr_assert_eq(char_obj3->value, 1 * 1);

    delete(char_obj1);
    delete(char_obj2);
    delete(char_obj3);
}

Test(Char_div, test_char_div)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 1);
    CharClass *char_obj3 = division(char_obj1, char_obj2);

    cr_assert_eq(char_obj3->value, 1 / 1);

    delete(char_obj1);
    delete(char_obj2);
    delete(char_obj3);
}

Test(Char_div, test_char_div_by_zero, .signal = SIGABRT)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 0);
    CharClass *char_obj3 = division(char_obj1, char_obj2);
}

Test(Char_eq, test_char_eq)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 1);

    cr_assert(eq(char_obj1, char_obj2));

    delete(char_obj1);
    delete(char_obj2);
}


Test(Char_gt, test_char_gt)
{
    CharClass *char_obj1 = new(Char, 2);
    CharClass *char_obj2 = new(Char, 1);

    cr_assert(gt(char_obj1, char_obj2));

    delete(char_obj1);
    delete(char_obj2);
}

Test(Char_lt, test_char_lt)
{
    CharClass *char_obj1 = new(Char, 1);
    CharClass *char_obj2 = new(Char, 2);

    cr_assert(lt(char_obj1, char_obj2));

    delete(char_obj1);
    delete(char_obj2);
}
