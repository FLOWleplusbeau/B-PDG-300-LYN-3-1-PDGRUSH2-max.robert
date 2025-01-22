/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 01
*/

#include "include/new.h"
#include <stdlib.h>
#include <string.h>


Object *new(const Class *class, ...)
{
    Class *ptr;
    va_list args;

    if (!class)
        raise("Class is NULL");
    if (!class->__ctor__)
        raise("Class has not constructor");
    ptr = malloc(class->__size__);
    if (!ptr)
        raise("Out of memory");
    va_start(args, class);
    memcpy(ptr, class, class->__size__);
    class->__ctor__(ptr, &args);
    va_end(args);
    return ptr;
}

Object *va_new(const Class *class, va_list *ap)
{
    return NULL;
}

void delete(Object *ptr)
{
    if (((Class *)ptr)->__dtor__ != NULL)
        ((Class *)ptr)->__dtor__(ptr);
    free(ptr);
}
