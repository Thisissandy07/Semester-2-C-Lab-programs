#include <stdio.h>
#include <string.h> 
int main () {
    char string1[] = "Sandy";
    char string2[] = "wants to leave this country forever";
    strcat(string1, string2);

    printf("%s \t", string1);;
    printf("%s", string2);
    return 0;
}