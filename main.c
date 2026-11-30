#include <stdio.h>

int main(void)
{
    char text[100];

    scanf("%s", text);

    for (int index = 0; text[index] != '\0'; index++)
    {
        // ASCIIでは小文字と大文字の差は32なので、小文字から32を引くと大文字になる。
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= 32;
        }
        // ASCIIでは大文字に32を足すと対応する小文字になる。
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += 32;
        }
    }

    printf("%s\n", text);

    return 0;
}