#include "Strings.h"
#include <stdio.h>
#include <stdlib.h>
//GetLength
int main()
{
char s1[30] = "Hola";
char *s2 =", que tal!";
if (strlen(s1) + strlen(s2) < sizeof(s1))
strcat(s1, s2);
printf("%s\n", s1);
//Imprime: Hola, que tal!
return EXIT_SUCCESS;
}


// AreEqual
int strcmp(const char *s1, const char *s2);