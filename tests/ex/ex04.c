/*
** EPITECH PROJECT, 2025
** Paradigms Seminar
** File description:
** Exercice 04
*/

#include <stdio.h>
#include "../../include/new.h"
#include "../../include/float.h"

int main(void)
{
    Object *f1 = new(Float, 0.875821);
    Object *f2 = new(Float, 2.130386);
    Object *res;
    char *s1;
    char *s2;
    char *s3;

    s1 = str(f1);
    s2 = str(f2);
    res = subtraction(f1, f2);
    s3 = str(res);
    printf("%s - %s = %s\n", s1, s2, s3);
    free(s1);
    free(s2);
    delete(res);
    free(s3);

    s1 = str(f1);
    s2 = str(f2);
    res = subtraction(f2, f1);
    s3 = str(res);
    printf("%s - %s = %s\n", s2, s1, s3);
    free(s1);
    free(s2);
    delete(res);
    free(s3);

    delete(f1);
    delete(f2);
    return (0);
}
