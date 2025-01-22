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
    double   f;
}   FloatClass;

Test(Float_ctor, test_new_int)
{
    Object *float_obj = new(Float, 1.0);

    delete(float_obj);
}

Test(Float_dtor, test_delete_int)
{
    Object *float_obj = new(Float, 1.0);

    delete(float_obj);
}

Test(Float_add, test_int_add)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 1.0);
    FloatClass *float_obj3 = addition(float_obj1, float_obj2);

    cr_assert_eq(float_obj3->f, 1.0 + 1.0);

    delete(float_obj1);
    delete(float_obj2);
    delete(float_obj3);
}

Test(Float_sub, test_int_sub)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 1.0);
    FloatClass *float_obj3 = subtraction(float_obj1, float_obj2);

    cr_assert_eq(float_obj3->f, 1.0 - 1.0);

    delete(float_obj1);
    delete(float_obj2);
    delete(float_obj3);
}

Test(Float_mul, test_int_mul)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 1.0);
    FloatClass *float_obj3 = multiplication(float_obj1, float_obj2);

    cr_assert_eq(float_obj3->f, 1.0 * 1.0);

    delete(float_obj1);
    delete(float_obj2);
    delete(float_obj3);
}

Test(Float_div, test_int_div)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 1.0);
    FloatClass *float_obj3 = division(float_obj1, float_obj2);

    cr_assert_eq(float_obj3->f, 1.0 / 1.0);

    delete(float_obj1);
    delete(float_obj2);
    delete(float_obj3);
}

Test(Float_div, test_int_div_by_zero, .signal = SIGABRT)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 0.0);
    FloatClass *float_obj3 = division(float_obj1, float_obj2);
}

Test(Float_eq, test_int_eq)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 1.0);

    cr_assert(eq(float_obj1, float_obj2));

    delete(float_obj1);
    delete(float_obj2);
}


Test(Float_gt, test_int_gt)
{
    FloatClass *float_obj1 = new(Float, 2.0);
    FloatClass *float_obj2 = new(Float, 1.0);

    cr_assert(gt(float_obj1, float_obj2));

    delete(float_obj1);
    delete(float_obj2);
}

Test(Float_lt, test_int_lt)
{
    FloatClass *float_obj1 = new(Float, 1.0);
    FloatClass *float_obj2 = new(Float, 2.0);

    cr_assert(lt(float_obj1, float_obj2));

    delete(float_obj1);
    delete(float_obj2);
}
