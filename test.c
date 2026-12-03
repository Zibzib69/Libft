#include "libft.h"
#include <stdlib.h>
#include <stddef.h>
char	*ft_strdup(const char *s)
{
	char *str;
	size_t	i;

	str = malloc(sizeof(char) * ft_strlen(s));
	if(str == NULL)
		return(NULL);
	while(s[i])
	{
		str[i] = s[i];
			i++;
	}
	return (str);	
}
#include <stdio.h>

int	main()
{
	const char c[12231] = "hgsdggbd";
	ft_strdup(c);
	printf("%s", c);
}