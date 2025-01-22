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
#include "../include/point.h"

Test(Point_ctor, test_new_point)
{
    Object *point = new(Point, 1, 1);

    delete(point);
}

Test(Point_ctor, test_new_point_no_args, .signal = SIGABRT)
{
    Object *point = new(Point);

    delete(point);
}

Test(Point_ctor, test_new_point_not_enough_args, .signal = SIGABRT)
{
    Object *point = new(Point, 1);

    delete(point);
}

Test(Point_dtor, test_delete_point)
{
    Object *point = new(Point, 1, 1);

    delete(point);
}

Test(Point_to_string, test_point_to_string)
{
    Object *point = new(Point, 42, -42);
    char *str = str(point);

    cr_assert_str_eq(str, "<Point (42, -42)>");
    free(str);
    delete(point);
}

Test(Point_to_string, test_point_to_string_big_int)
{
    Object *point = new(Point, 123456789, -123456789);
    char *str = str(point);

    cr_assert_str_eq(str, "<Point (123456789, -123456789)>");
    free(str);
    delete(point);
}

Test(Point_addition, test_point_addition)
{
    Object *point1 = new(Point, 1, 1);
    Object *point2 = new(Point, 1, 1);
    Object *point3 = addition(point1, point2);
    char *str = str(point3);

    cr_assert_str_eq(str, "<Point (2, 2)>");
    free(str);
    delete(point1);
    delete(point2);
    delete(point3);
}

Test(Point_subtraction, test_point_subtraction)
{
    Object *point1 = new(Point, 1, 1);
    Object *point2 = new(Point, 1, 1);
    Object *point3 = subtraction(point1, point2);
    char *str = str(point3);

    cr_assert_str_eq(str, "<Point (0, 0)>");
    free(str);
    delete(point1);
    delete(point2);
    delete(point3);
}
