/*
** EPITECH PROJECT, 2025
** my_evil_str
** File description:
** Takes an input and turns the word around
*/

char *my_evil_str(char *str)
{
    int i = 0;
    int count = 0;
    char temp;

    while (str[i] != '\0') {
        i++;
    }
    i--;
    while (count < i) {
        temp = str[count];
        str[count] = str[i];
        str[i] = temp;
        count++;
        i--;
    }
    return str;
}
