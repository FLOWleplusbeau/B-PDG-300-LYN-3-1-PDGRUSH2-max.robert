/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 05
*/

#include <stdio.h>
#include "../../include/array.h"
#include "../../include/int.h"
#include "../../include/new.h"

int main(void)
{
    Object  *array = new(Array, 10, Int, 0);
    Object  *it = begin(array);
    Object  *it_end = end(array);
    char *str;

    printf("array size: %zu\n", len(array));
    setitem(array, 5, 12);
    setitem(array, 6, 13);
    setitem(array, 6, 19);

    setval(it, 42);
    while (lt(it, it_end))
    {
        setval(it, 43);
        str = str(getval(it));
        printf("%s\n", str);
        free(str);
        incr(it);
    }
    delete(it);
    delete(it_end);
    delete(array);
    return (0);
}
