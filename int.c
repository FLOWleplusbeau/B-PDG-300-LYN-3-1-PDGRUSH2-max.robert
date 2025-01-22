/*
** EPITECH PROJECT, 2025
** Piscine
** File description:
** int
*/

#define _GNU_SOURCE
#include <stdio.h>
#include "include/int.h"
#include "include/new.h"

typedef struct
{
    Class   base;
    int     i;
}   IntClass;

static void Int_ctor(IntClass *this, va_list *args)
{
    this->i = va_arg(*args, int);
}

static void Int_dtor(IntClass *this)
{
    (void)this;
}

static char *Int_str(IntClass *this)
{
    char *ans;

    asprintf(&ans, "<%s (%d)>",
    this->base.__name__,
    this->i);
    return ans;
}

static Object *Int_add(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i + new2->i
    );
}

static Object *Int_sub(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i - new2->i
    );
}

static Object *Int_mul(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i * new2->i
    );
}

static Object *Int_div(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    if (new2->i == 0)
        raise("Division by zero");
    return new(
        Int,
        new1->i / new2->i
    );
}

static Object *Int_eq(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i == new2->i
    );
}

static Object *Int_lt(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i < new2->i
    );
}

static Object *Int_gt(Object *i1, Object *i2)
{
    IntClass *new1 = (IntClass *)i1;
    IntClass *new2 = (IntClass *)i2;

    return new(
        Int,
        new1->i > new2->i
    );
}

static const IntClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(IntClass),
        .__name__ = "Int",
        .__ctor__ = (ctor_t)&Int_ctor,
        .__dtor__ = (dtor_t)&Int_dtor,
        .__str__ = (to_string_t)&Int_str,
        .__add__ = (binary_operator_t)&Int_add,
        .__sub__ = (binary_operator_t)&Int_sub,
        .__mul__ = (binary_operator_t)&Int_mul,
        .__div__ = (binary_operator_t)&Int_div,
        .__eq__ = (binary_comparator_t)&Int_eq,
        .__gt__ = (binary_comparator_t)&Int_gt,
        .__lt__ = (binary_comparator_t)&Int_lt
    },
    .i = 0
};

const Class   *Int = (const Class *)&_description;
