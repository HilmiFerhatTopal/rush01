void fill_column_four(int matrix[4][4], int column)
{
    int i;
    i = 0;
    while (i < 4)
    {
        matrix[i][column] = 4 - i;
        i++;
    }
}
void fill_column_reverse_four(int matrix[4][4], int column)
{
    int i;
    i = 0;
    while (i < 4)
    {
        matrix[i][column] = i + 1;
        i++;
    }
}

void fill_row_four(int matrix[4][4], int row)
{
    int i;
    i = 0;
    while (i < 4)
    {
        matrix[row][i] = 4 - i;
        i++;
    }
}

void fill_row_reverse_four(int matrix[4][4], int row)
{
    int i;
    i = 0;
    while (i < 4)
    {
        matrix[row][i] = i + 1;
        i++;
    }
}

int solver(int matrix[4][4], int usr_arr[])
{
    int row;
    int column;
    int position;

    position = 0;
    while (position < 16)
    {
        if (position < 4)
        {
            if(usr_arr[position] == 4)
                fill_row_four(matrix, position);
            if(usr_arr[position] >= 4 && usr_arr[position] < 8)
                fill_row_reverse_four(matrix, position);
            if(usr_arr[position] >= 8 && usr_arr[position] < 12)
                fill_column_four(matrix, position - 8);
            if(usr_arr[position] >= 12 && usr_arr[position] < 16)
                fill_column_reverse_four(matrix, position - 12);
        }
        position++;
    }
    return 0;
}