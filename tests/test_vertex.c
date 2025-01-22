/*
** EPITECH PROJECT, 2025
** Rush2
** File description:
** Unit Test
*/

#include <criterion/criterion.h>
#include <criterion/internal/assert.h>
#include <threads.h>

#include "../include/new.h"
#include "../include/vertex.h"

Test(Vertex_ctor, test_new_vertex)
{
    Object *vertex = new(Vertex, 1, 1, 1);

    delete(vertex);
}

Test(Vertex_dtor, test_delete_vertex)
{
    Object *vertex = new(Vertex, 1, 1, 1);

    delete(vertex);
}

Test(Vertex_to_string, test_vertex_to_string)
{
    Object *vertex = new(Vertex, 42, -42, 84);
    char *str = str(vertex);

    cr_assert_str_eq(str, "<Vertex (42, -42, 84)>");
    free(str);
    delete(vertex);
}

Test(Vertex_to_string, test_vertex_to_string_big_int)
{
    Object *vertex = new(Vertex, 123456789, -123456789, 123456789);
    char *str = str(vertex);

    cr_assert_str_eq(str, "<Vertex (123456789, -123456789, 123456789)>");
    free(str);
    delete(vertex);
}

Test(Vertex_addition, test_vertex_addition)
{
    Object *vertex1 = new(Vertex, 1, 1, 1);
    Object *vertex2 = new(Vertex, 1, 1, 1);
    Object *vertex3 = addition(vertex1, vertex2);
    char *str = str(vertex3);

    cr_assert_str_eq(str, "<Vertex (2, 2, 2)>");
    free(str);
    delete(vertex1);
    delete(vertex2);
    delete(vertex3);
}

Test(Vertex_subtraction, test_vertex_subtraction)
{
    Object *vertex1 = new(Vertex, 1, 1, 1);
    Object *vertex2 = new(Vertex, 1, 1, 1);
    Object *vertex3 = subtraction(vertex1, vertex2);
    char *str = str(vertex3);

    cr_assert_str_eq(str, "<Vertex (0, 0, 0)>");
    free(str);
    delete(vertex1);
    delete(vertex2);
    delete(vertex3);
}
