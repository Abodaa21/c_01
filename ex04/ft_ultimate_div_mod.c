void ft_ultimate_div_mod(int *a, int *b)
{
    int temporary;

    temporary = *a;
    *a = *a / *b;
    *b = temporary % *b;
}