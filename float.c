/*
** EPITECH PROJECT, 2025
** Rush-02
** File description:
** float
*/

#define _GNU_SOURCE
#include <stdio.h>
#include "include/float.h"
#include "include/new.h"

typedef struct
{
    Class   base;
    float     f;
}   FloatClass;

static void Float_ctor(FloatClass *this, va_list *args)
{
    this->f = va_arg(*args, float);
}

static void Float_dtor(FloatClass *this)
{
    (void)this;
}

static char *Float_str(FloatClass *this)
{
    char *ans;

    asprintf(&ans, "<%s (%f)>",
    this->base.__name__,
    this->f);
    return ans;
}

static Object *Float_add(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f + new2->f
    );
}

static Object *Float_sub(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f - new2->f
    );
}

static Object *Float_mul(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f * new2->f
    );
}

static Object *Float_div(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    if (new2->f == 0)
        raise("Division by zero");
    return new(
        Float,
        new1->f / new2->f
    );
}

static Object *Float_eq(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f == new2->f
    );
}

static Object *Float_lt(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f < new2->f
    );
}

static Object *Float_gt(Object *f1, Object *f2)
{
    FloatClass *new1 = (FloatClass *)f1;
    FloatClass *new2 = (FloatClass *)f2;

    return new(
        Float,
        new1->f > new2->f
    );
}

static const FloatClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(FloatClass),
        .__name__ = "Float",
        .__ctor__ = (ctor_t)&Float_ctor,
        .__dtor__ = (dtor_t)&Float_dtor,
        .__str__ = (to_string_t)&Float_str,
        .__add__ = (binary_operator_t)&Float_add,
        .__sub__ = (binary_operator_t)&Float_sub,
        .__mul__ = (binary_operator_t)&Float_mul,
        .__div__ = (binary_operator_t)&Float_div,
        .__eq__ = (binary_comparator_t)&Float_eq,
        .__gt__ = (binary_comparator_t)&Float_gt,
        .__lt__ = (binary_comparator_t)&Float_lt
    },
    .f = 0
};

const Class   *Float = (const Class *)&_description;
