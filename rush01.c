/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: htopal <htopal@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 03:27:03 by htopal            #+#    #+#             */
/*   Updated: 2026/05/03 07:25:58 by htopal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	valid_input_controller(char str[], int usr_arr[]);

int solver(int matrix[4][4], int *usr_arr, int position);

void print_matrix(int matrix[4][4])
{
	int i;
	int j;
	char c;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			c = matrix[i][j] + '0';
			write(1, &c, 1);
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}
void	fill_matrix(int matrix[4][4])
{
	int i;
	int j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			matrix[i][j] = 0;
			j++;
		}
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int matrix[4][4];
	int usr_arr[16];
	int position;

	position = 0;
	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (!(valid_input_controller(argv[1], usr_arr)))
	{
		write(1,"Error\n", 6);
		return (1);
	}
	fill_matrix(matrix);
	if (!solver(matrix, usr_arr, position))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	print_matrix(matrix);
	return (0);
}
