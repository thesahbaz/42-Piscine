#include <unistd.h>
void tek(char b)
{
	write(1, &b, 1);
}

void ft_print_comb2(void)
{
	int a=0;
	int b;
	while(a <=98)
	{
		b=a+1;
		while(b<=99)
		{
		   tek((a / 10) + 48);
		   tek((a % 10) + 48);
		   tek(' ');
		   tek((b / 10) + 48);
		   tek((b % 10) + 48);

		   if(a != 98 || b != 99)
		   {
			   tek(',');
			   tek(' ');
		   }
		   b++;
		}
		a++;
	}
}

int main()
{
	tek();
	ft_print_comb2();
	return(0);
}
