#include <unistd.h>

int ft_compare_str(char *str1, char *str2)
{
	while(*str1 && *str2)
	{
		if(*str1 == *str2)
		{
			str1++;
			str2++;
		}
		else
		{
			return (*str1 - *str2);
		}
	}
	return *str1 - *str2;
}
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
	int j = 1;
	
	while(i < argc)
	{
		j = i+1;
		while(j < argc)
		{
			if(ft_compare_str(argv[i], argv[j]) > 0)
			{
				char *temp = argv[i];
				argv[i] = argv[j];
				argv[j] = temp;
			}		
			j++;
		}
		i++;
	}
	i = 1;
	while(i < argc)
	{
		put_str(argv[i]);
		write(1, "\n", 1);		
		i++;
	}


}
