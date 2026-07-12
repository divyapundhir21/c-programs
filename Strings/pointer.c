#include <stdio.h>
#include <string.h>

int main()
{
    char str1[] = "Hello";
    char str2[10];
    char *s = "Good morning";
    char *q;

    str2 = str1; // Error

    q = s; // Works fine

    return 0;
}
