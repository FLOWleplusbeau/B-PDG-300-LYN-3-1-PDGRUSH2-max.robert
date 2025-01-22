/*
** EPITECH PROJECT, 2025
** Piscine
** File description:
** vertex
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/vertex.h"
#include "include/new.h"

typedef struct
{
    Class   base;
    int     x, y, z;
}   VertexClass;

static void Vertex_ctor(VertexClass *this, va_list *args)
{
    this->x = va_arg(*args, int);
    this->y = va_arg(*args, int);
    this->z = va_arg(*args, int);
}

static void Vertex_dtor(VertexClass *this)
{
    (void)this;
}

static char *Vertex_to_string(VertexClass *this)
{
    unsigned long size  = 15 * sizeof(char) + 4 * sizeof(int);
    char *str = malloc(size);

    snprintf(str, size, "<Vertex (%d, %d, %d)>", this->x, this->y, this->z);
    return str;
}

static Object *Vertex_add(Object *v1, Object *v2)
{
    VertexClass *new1 = (VertexClass *)v1;
    VertexClass *new2 = (VertexClass *)v2;
    
    return new(
        Vertex,
        new1->x + new2->x,
        new1->y + new2->y,
        new1->z + new2->z
    );
}

static Object *Vertex_sub(Object *v1, Object *v2)
{
    VertexClass *new1 = (VertexClass *)v1;
    VertexClass *new2 = (VertexClass *)v2;
    
    return new(
        Vertex,
        new1->x - new2->x,
        new1->y - new2->y,
        new1->z - new2->z
    );
}

static const VertexClass _description = {
    {   /* Class struct */
        .__size__ = sizeof(VertexClass),
        .__name__ = "Vertex",
        .__ctor__ = (ctor_t)&Vertex_ctor,
        .__dtor__ = (dtor_t)&Vertex_dtor,
        .__str__ = (to_string_t)&Vertex_to_string,
        .__add__ = (binary_operator_t)&Vertex_add,
        .__sub__ = (binary_operator_t)&Vertex_sub,
        .__mul__ = NULL,
        .__div__ = NULL,
        .__eq__ = NULL,
        .__gt__ = NULL,
        .__lt__ = NULL
    },
    .x = 0,
    .y = 0,
    .z = 0
};

const Class   *Vertex = (const Class *)&_description;
