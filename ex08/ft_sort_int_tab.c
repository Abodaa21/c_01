void ft_sort_int_tab(int *tab, int size)
{
    int i;
    int j;
    int temporary;

    i = 0;
    while (i < size)
    {
        j = i + 1;
        while (j < size)
        {
            if (*(tab + j) < *(tab + i))
            {
                temporary = *(tab + i);
                *(tab + i) = *(tab + j);
                *(tab + j) = temporary;
            }
            j++;
        }
        i++;
    }
}