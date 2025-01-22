/*
** EPITECH PROJECT, 2025
** Piscine
** File description:
** int
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/int.h"

typedef struct
{
    Class   base;
    int     value;
}   IntClass;

static void Int_ctor(IntClass *this, va_list *args)
{
    this->value = va_arg(*args, int);
}

static void Int_dtor(IntClass *this)
{
    (void)this;
}

static char *Int_to_string(IntClass *this)
{
    unsigned long size  = 12 * sizeof(char) + 2 * sizeof(int);
    char *str = malloc(size);
    snprintf(str, size, "<Int (%d)>", this->value);
    return str;
}

static const IntClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(IntClass),
        .__name__ = "Int",
        .__ctor__ = (ctor_t)&Int_ctor,
        .__dtor__ = (dtor_t)&Int_dtor,
        .__str__ = (to_string_t)&Int_to_string,
        .__add__ = NULL,    /* Implement this method for exercice 03 */
        .__sub__ = NULL,    /* Implement this method for exercice 03 */
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0
};
