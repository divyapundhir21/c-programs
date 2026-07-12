#include <stdio.h>
#include <string.h>

int main()
{
    char str1[] = "Hello";
    char *p = "Hello";
    str1 = "Bye"; // Throws Error
    p = "Bye";    // Works fine

    return 0;
}








