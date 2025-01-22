/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 01
*/

#include "include/new.h"
#include <stdlib.h>

Object *new(const Class *class, ...)
{
    Object *ptr = malloc(class->__size__);

    if (!ptr) {
        raise("Out of memory");
        return NULL;
    }
    class->__ctor__(ptr, NULL);
    return ptr;
}

Object *va_new(const Class *class, va_list* ap)
{
    return NULL;
}

void delete(Object *ptr)
{
    free(ptr);
}
