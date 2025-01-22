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
    ptr = malloc(class->__size__);
    if (!ptr)
        raise("Out of memory");
    va_start(args, class);
    memcpy(ptr, class, class->__size__);
    if (class->__ctor__)
        class->__ctor__(ptr, &args);
    va_end(args);
    return ptr;
}

Object *va_new(const Class *class, va_list *ap)
{
    Class *ptr;

    if (!class)
        raise("Class is NULL");
    ptr = malloc(class->__size__);
    if (!ptr)
        raise("Out of memory");
    memcpy(ptr, class, class->__size__);
    if (class->__ctor__)
        class->__ctor__(ptr, ap);
    return ptr;
}

void delete(Object *ptr)
{
    if (!ptr)
        raise("Object is NULL");
    if (((Class *)ptr)->__dtor__)
        ((Class *)ptr)->__dtor__(ptr);
    free(ptr);
}
