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
#include "../include/int.h"

typedef struct
{
    Class   base;
    int     value;
}   IntClass;

Test(Int_ctor, test_new_int)
{
    Object *int_obj = new(Int, 1);

    delete(int_obj);
}

Test(Int_dtor, test_delete_int)
{
    Object *int_obj = new(Int, 1);

    delete(int_obj);
}

Test(Int_add, test_int_add)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 1);
    IntClass *int_obj3 = addition(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1 + 1);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Int_sub, test_int_sub)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 1);
    IntClass *int_obj3 = subtraction(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1 - 1);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Int_mul, test_int_mul)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 1);
    IntClass *int_obj3 = multiplication(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1 * 1);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Int_div, test_int_div)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 1);
    IntClass *int_obj3 = division(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1 / 1);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Int_div, test_int_div_by_zero, .signal = SIGABRT)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 0);
    IntClass *int_obj3 = division(int_obj1, int_obj2);
}

Test(Int_eq, test_int_eq)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 1);

    cr_assert_eq(eq(int_obj1, int_obj2), 1 == 1);

    delete(int_obj1);
    delete(int_obj2);
}

Test(Int_gt, test_int_gt)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 2);

    cr_assert_eq(gt(int_obj1, int_obj2), 1 > 2);

    delete(int_obj1);
    delete(int_obj2);
}

Test(Int_lt, test_int_lt)
{
    IntClass *int_obj1 = new(Int, 1);
    IntClass *int_obj2 = new(Int, 2);

    cr_assert_eq(lt(int_obj1, int_obj2), 1 < 2);

    delete(int_obj1);
    delete(int_obj2);
}
