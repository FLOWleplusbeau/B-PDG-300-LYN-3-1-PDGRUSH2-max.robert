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
#include "../include/float.h"

typedef struct
{
    Class   base;
    float   value;
}   FloatClass;

Test(Float_ctor, test_new_int)
{
    Object *int_obj = new(Float, 1.0);

    delete(int_obj);
}

Test(Float_dtor, test_delete_int)
{
    Object *int_obj = new(Float, 1.0);

    delete(int_obj);
}

Test(Float_add, test_int_add)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 1.0);
    FloatClass *int_obj3 = addition(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1.0 + 1.0);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Float_sub, test_int_sub)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 1.0);
    FloatClass *int_obj3 = subtraction(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1.0 - 1.0);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Float_mul, test_int_mul)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 1.0);
    FloatClass *int_obj3 = multiplication(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1.0 * 1.0);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Float_div, test_int_div)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 1.0);
    FloatClass *int_obj3 = division(int_obj1, int_obj2);

    cr_assert_eq(int_obj3->value, 1.0 / 1.0);

    delete(int_obj1);
    delete(int_obj2);
    delete(int_obj3);
}

Test(Float_div, test_int_div_by_zero, .signal = SIGABRT)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 0.0);
    FloatClass *int_obj3 = division(int_obj1, int_obj2);
}

Test(Float_eq, test_int_eq)
{
    FloatClass *int_obj1 = new(Float, 1.0);
    FloatClass *int_obj2 = new(Float, 1.0);

    cr_assert(eq(int_obj1, int_obj2));

    delete(int_obj1);
    delete(int_obj2);
}


Test(Float_gt, test_int_gt)
{
    FloatClass *int_obj1 = new(Float, 2);
    FloatClass *int_obj2 = new(Float, 1);

    cr_assert(gt(int_obj1, int_obj2));

    delete(int_obj1);
    delete(int_obj2);
}

Test(Float_lt, test_int_lt)
{
    FloatClass *int_obj1 = new(Float, 1);
    FloatClass *int_obj2 = new(Float, 2);

    cr_assert(lt(int_obj1, int_obj2));

    delete(int_obj1);
    delete(int_obj2);
}
