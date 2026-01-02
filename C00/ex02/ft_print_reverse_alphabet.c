#include <unistd.h>

void ft_print_reverse_alphabet()
{
	char b;
	 b ='z'; 
         while(b >= 'a')
	 {
		 write(1, &b, 1);
		 b--;
	 }
}
	 int main(void)
	 {
		 ft_print_reverse_alphabet();
		 return(0);
	 }
