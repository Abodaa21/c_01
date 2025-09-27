void ft_swap(int *a, int *b)
{
    int temporary;

    temporary = *a;
    *a = *b;
    *b = temporary;
}