#include "ft_printf.h"


int main(void)
{
    char c;
    //char str = NULL;

    int nb;
    int n;
    //char *ptr = NULL;

    nb = 0;
    n = 0;

    // nb = ft_printf("%p\n", ptr);
    // n = printf("%p\n", ptr);

    nb = ft_printf("%u%u%u%u%u%u%u", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
    printf("\n");
    n = printf( "%u%u%u%u%u%u%u", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
    printf("\n");
    printf ("Mon = %d, offi = %d", nb, n);
}