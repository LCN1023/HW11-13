#include <stdio.h>
#include <ctype.h> // 包含字符處理函式


int changeCase(int c);


int main() {
    char char1 = 'Z';
    char char2 = 'a';

    char result1, result2;

    //  Z -> z
    result1 = changeCase(char1);
    printf("Original: %c, Changed: %c\n", char1, result1);

    //  a -> A
    result2 = changeCase(char2);
    printf("Original: %c, Changed: %c\n", char2, result2);


    return 0;
}


int changeCase(int c)
{
    if (isupper(c))

        return tolower(c);

    else if (islower(c))

        return toupper(c);

    else
        return c;

}
