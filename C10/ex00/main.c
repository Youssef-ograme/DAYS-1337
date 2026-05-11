void ft_display_file (char *file);
void error (char *bug);
int main (int ac , char **av)
{
    if (ac == 1)
        error("File name missing.");
    else if (ac > 2)
        error("Too many arguments.");
    else 
        ft_display_file (av[1]);
}