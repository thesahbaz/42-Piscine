#include <unistd.h>
void ft_putchar(char b)
{
	write(1, &b, 1);
}

void ft_putnbr(int nb)
{
	if(nb == -2147483648)
	{
		ft_putchar('-');
		ft_putchar('2');
		ft_putchar('1');
		write(1,"47483648", 8);
	}
	else if (nb < 0)
	{
		ft_putchar('-');
		ft_putnbr(-nb);
	}
	else if (nb <=  9)
	{
	ft_putchar(nb + 48);
	}
	else if (nb > 9)
	{
	ft_putnbr(nb / 10);
	ft_putnbr(nb % 10);
	}
}

int main ()
{
	ft_putnbr(987);
	return(0);
}

