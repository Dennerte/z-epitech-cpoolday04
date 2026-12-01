/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** Sorts given numbers in ascending order
*/

int change_pos(int *array, int i)
{
    int temp;
    
    if (array[i] > array[i+1]) {
        temp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = temp;
        return 1;
    }
    return 0;
}

void my_sort_int_array(int *array, int size)
{
    int i;
    int changing = 1;

    while (changing) {
        changing = 0;
        for (i = 0; i < size - 1; i++) {
            if (change_pos(array, i)) {
                changing = 1;
            }
        }
    }
}
