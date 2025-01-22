/*
** EPITECH PROJECT, 2025
** Piscine
** File description:
** char
*/

#define _GNU_SOURCE
#include <stdio.h>
#include "include/char.h"
#include "include/new.h"

typedef struct
{
    Class   base;
    char     c;
}   CharClass;

static void Char_ctor(CharClass *this, va_list *args)
{
    this->c = va_arg(*args, int);
}

static void Char_dtor(CharClass *this)
{
    (void)this;
}

static char *Char_str(CharClass *this)
{
    char *ans;

    asprintf(&ans, "<%s (%c)>",
    this->base.__name__,
    this->c);
    return ans;
}

static Object *Char_add(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c + new2->c
    );
}

static Object *Char_sub(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c - new2->c
    );
}

static Object *Char_mul(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c * new2->c
    );
}

static Object *Char_div(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    if (new2->c == 0)
        raise("Division by zero");
    return new(
        Char,
        new1->c / new2->c
    );
}

static Object *Char_eq(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c == new2->c
    );
}

static Object *Char_lt(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c < new2->c
    );
}

static Object *Char_gt(Object *c1, Object *c2)
{
    CharClass *new1 = (CharClass *)c1;
    CharClass *new2 = (CharClass *)c2;

    return new(
        Char,
        new1->c > new2->c
    );
}

static const CharClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(CharClass),
        .__name__ = "Char",
        .__ctor__ = (ctor_t)&Char_ctor,
        .__dtor__ = (dtor_t)&Char_dtor,
        .__str__ = (to_string_t)&Char_str,
        .__add__ = (binary_operator_t)&Char_add,
        .__sub__ = (binary_operator_t)&Char_sub,
        .__mul__ = (binary_operator_t)&Char_mul,
        .__div__ = (binary_operator_t)&Char_div,
        .__eq__ = (binary_comparator_t)&Char_eq,
        .__gt__ = (binary_comparator_t)&Char_gt,
        .__lt__ = (binary_comparator_t)&Char_lt
    },
    .c = 0
};

const Class   *Char = (const Class *)&_description;
