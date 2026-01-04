char *ft_strcpy(char *s1, char *s2)
{
	char *p;
	int i;

	i = 0;
	p = s1;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return p;
}
