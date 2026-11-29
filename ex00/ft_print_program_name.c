#include <unistd.h>
int char_length(char *str)
{
	int i = 0;
	while(*str)
	{
		str++;
		i++;
	}
	return i;
}
int main(int argc, char **argv)
{
	if(argc >= 1 && argv && argv[0])
	{
		int len = char_length(*argv);
		write(1, argv[0], len);
		write(1, "\n", 1);
	}	
}
