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
	int i = 1;

	while(i < argc)
	{
		put_str(argv[i]);
		i++;
		write(1, "\n", 1);	
	}
}
