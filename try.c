/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nrusli <nrusli@student.42kl.edu.my>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 20:04:45 by nrusli            #+#    #+#             */
/*   Updated: 2025/09/20 20:04:45 by nrusli           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct
{
	int *column_number_top;
	int *column_number_bottom;
	int *rows_number_top;
	int *rows_number_bottom;
} Position; //define datatype Position

//when want to declare a structure variable struct Position {.column_number_top=4};


//Function 1
//function returns integer and receive *string
int	ft_atoi(const char *string) //ensures string is not changed
{
	int j = 0;
	int convert = 0;

	while (string[j] == ' ')
	{
		j++;
	}
	if (string[j] < '0' || string [j] > '9')
	{
		write  (1, "Error detected in input\n", 24);
		return (0);
	}
	while (string[j] >= '0' && string[j] <= '9')
	{
		convert = (convert * 10) + (string[j] - '0');
		j++;
	}
	return (convert);
}	

//Function 2
//function to count how many numbers (characters) in the string

int ft_count(const char *string)
{
	int count;
	int detect_word;

	count = 0;
	detect_word = 0;
	while (*string)
	{
		if (*string != ' ' && detect_word == 0)
		{
			detect_word = 1;
			count++;
		}

		else if (*string == ' ')
		{
			detect_word = 1;
			string++;
		}
	}	
	string++;
	return (count);
}

//Function 3
void	ft_convert(int agrc, char **argv, Position *pos_ptr)
{
	int i;

	i = 0;
	while (i < 4) // for each column or rows have four (i.e. 4x4 grid)
	{
		(*pos_ptr).column_number_top[i] = ft_atoi(argv[1 + i]); 
		//(*pos_ptr) = pointer = got to the struct = access column_number_top
		// [i] = pick the element as per i number
		//atoi = convert ASCII as to integer (as we want to print number)
		// [1+i] = is to skip the function (i.e. rush01) & ensure we store the first number

		(*pos_ptr).column_number_bottom[i] = ft_atoi (argv [5+i]);
		//fifth number in the string is the bottom column

		(*pos_ptr).rows_number_top[i] = ft_atoi(argv [9+i]);

		(*pos_ptr).rows_number_bottom[i] = ft_atoi (argv [13+i]);
		
		i++;	
	}

}

//Function 3
void 	assign

;