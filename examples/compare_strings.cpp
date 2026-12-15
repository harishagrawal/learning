#include <stdio.h>
#include <string.h>
int main()
{
    char s1[50], s2[50];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    int res = strcmp(s1, s2);
    if (res == 0)
        printf("Both strings are equal.\n");
    else if (res < 0)
        printf("'%s' comes before '%s'.\n", s1, s2);
    else
        printf("'%s' comes after '%s'.\n", s1, s2);
    return 0;
}