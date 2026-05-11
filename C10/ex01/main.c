#include <unistd.h>
void ft_cat (char *file);
int main (int ac , char **av)
{
	char buffer[30000];
	if (ac == 1)
		read(0,buffer,sizeof (buffer));
	else 
		ft_cat (av[ac -1]);
}
