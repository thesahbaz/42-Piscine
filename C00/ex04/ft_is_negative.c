#include <unistd.h>
void ft_is_negative(int n)
{
	char x;

	if(n<0)
	{
		x='N';
		write(1, &x, 1);
	}
	else
	{	
		x='P';
	write(1, &x, 1);
	}
}

int main (void)
{
	ft_is_negative(2);
	return(0);
}
	
		
