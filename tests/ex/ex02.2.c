/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercise 02
*/

#include <stdio.h>
#include "../../include/new.h"
#include "../../include/point.h"
#include "../../include/vertex.h"

int main(void)
{
    Object *point = new(Point, 123456789, -123456789);
    Object *vertex = new(Vertex, 123456789, -123456789, 123456789);
    char *str_p = str(point);
    char *str_v = str(vertex);;

    printf("point = %s\n", str_p);
    printf("vertex = %s\n", str_v);

    free(str_p);
    free(str_v);
    delete(point);
    delete(vertex);
    return (0);
}
