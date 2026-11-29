#include <unistd.h>
void put_str(char *str)
{
	while(*str)
	{
		write(1, str, 1);
		str++;
	}
}

int main(int argc, char **argv)
{
	if(argc <= 1)
		return 0;

	int i = argc - 1;

	while( i >= 1)
	{
		put_str(argv[i]);
		write(1, "\n", 1);
		i--;
	}	
}
