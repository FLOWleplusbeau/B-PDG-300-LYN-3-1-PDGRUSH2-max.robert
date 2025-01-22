/*
** EPITECH PROJECT, 2025
** Rush2
** File description:
** Unit Test
*/

#include <stdlib.h>
#include "../include/new.h"

typedef struct
{
    Class   base;
}   ErrorClass;

static const ErrorClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(ErrorClass),
        .__name__ = NULL,
        .__ctor__ = NULL,
        .__dtor__ = NULL,
        .__str__ = NULL,
        .__add__ = NULL,
        .__sub__ = NULL,
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
};

const Class *Error = (const Class *)&_description;
