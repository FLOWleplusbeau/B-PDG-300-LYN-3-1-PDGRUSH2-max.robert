/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGRUSH2-max.robert
** File description:
** test_array
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include <threads.h>

#include "../include/new.h"
#include "../include/array.h"
#include "../include/int.h"

Test(Array_ctor, test_array_constructor)
{
    Object *array = new(Array, 10, Int, 0);
    cr_assert_eq(10, len(array));
    delete(array);
}

Test(Array_dtor, test_array_destructor)
{
    Object *array = new(Array, 10, Int, 0);
    delete(array);
}

Test(Array_getitem, test_array_getitem)
{
    Object *array = new(Array, 10, Int, 0);
    cr_assert_str_eq("<Int (0)>", str(getitem(array, 4)));
    delete(array);
}

Test(Array_setitem, test_array_setitem)
{
    Object *array = new(Array, 10, Int, 0);
    setitem(array, 4, 174);
    cr_assert_str_eq("<Int (174)>", str(getitem(array, 4)));
    delete(array);
}

Test(ArrayIterator_setval, test_array_setval)
{
    Object *array = new(Array, 10, Int, 0);
    Object  *it = begin(array);
    setval(it, 423);
    cr_assert_str_eq("<Int (423)>", str(getitem(array, 0)));
    delete(array);
}

Test(ArrayIterator_getval, test_array_getval_iterator_to_big)
{
    Object *array = new(Array, 10, Int, 0);
    Object  *it = begin(array);
    setval(it, 423);
    cr_assert_str_eq("<Int (423)>", str(getitem(array, 0)));
    delete(array);
}

