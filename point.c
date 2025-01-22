/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/new.h"
#include "include/point.h"

typedef struct
{
    Class   base;
    int     x, y;
}   PointClass;

static void Point_ctor(PointClass *this, va_list *args)
{
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
}

static void Point_dtor(PointClass *this)
{
    (void)this;
}

static char *Point_to_string(PointClass *this)
{
    unsigned long size  = 12 * sizeof(char) + 2 * sizeof(int);
    char *str = malloc(size);

    snprintf(str, size, "<Point (%d, %d)>", this->x, this->y);
    return str;
}

static Object *Point_addition(const Object *this, const Object *other)
{
    int newX = ((PointClass *)this)->x + ((PointClass *)other)->x;
    int newY = ((PointClass *)this)->y + ((PointClass *)other)->y;

    return new(Point, newX, newY);
}

static Object *Point_subtractions(const Object *this, const Object *other)
{
    int newX = ((PointClass *)this)->x - ((PointClass *)other)->x;
    int newY = ((PointClass *)this)->y - ((PointClass *)other)->y;

    return new(Point, newX, newY);
}

static const PointClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(PointClass),
        .__name__ = "Point",
        .__ctor__ = (ctor_t)&Point_ctor,
        .__dtor__ = (dtor_t)&Point_dtor,
        .__str__ = (to_string_t)&Point_to_string,
        .__add__ = (binary_operator_t)&Point_addition,    /* Implement this method for exercice 03 */
        .__sub__ = (binary_operator_t)&Point_subtractions,    /* Implement this method for exercice 03 */
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0
};

const Class   *Point = (const Class *)&_description;
