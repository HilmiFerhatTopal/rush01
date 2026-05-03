int	valid_input_controller(char *str, int *usr_arr)
{
	int i;
    int j;

    if (*str == '\0')
        return (0);
    i = 0;
    j = 0;
    while(j < 16)
    {
        if (str[i] < '1' || str[i] > '4')
			return (0);
		usr_arr[j] = str[i] - '0';
		i++;
		j++;
		if (j < 16)
		{
			if (str[i] != ' ')
				return (0);
		i++;
		}
    }
	if (str[i] != '\0')
		return (0);
	return (1);
}