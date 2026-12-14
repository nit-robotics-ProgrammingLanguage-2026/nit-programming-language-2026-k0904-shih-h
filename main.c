#include <stdio.h>

#define TEXT_CAPACITY 100
#define ASCII_CASE_OFFSET 32

int main(void)
{
    char input_text[TEXT_CAPACITY];

    if (scanf("%99s", input_text) != 1)
    {
        return 1;
    }

    /* ASCIIでは 'a'(97) と 'A'(65) の差が32(0x20)なので、32を引くと小文字から大文字になる */
    for (int char_index = 0; input_text[char_index] != '\0'; char_index++)
    {
        char current_char = input_text[char_index];

        if (current_char >= 'a' && current_char <= 'z')
        {
            input_text[char_index] = (char)(current_char - ASCII_CASE_OFFSET);
        }
        /* 大文字 'A'〜'Z' に32(0x20)を足すと、対応する小文字 'a'〜'z' に変換できる */
        else if (current_char >= 'A' && current_char <= 'Z')
        {
            input_text[char_index] = (char)(current_char + ASCII_CASE_OFFSET);
        }
    }

    printf("%s", input_text);
    return 0;
}