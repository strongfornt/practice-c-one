#include <stdio.h>
int main()
{
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
    arr[0][2] = 10;
    // printf("Element at row 1, column 2: %d\n",arr[0][2]);

    // loop throw on 2D array
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Element at row %d column %d: %d \n", i, j, arr[i][j]);
        }
    }

    // loop throw on 3D array
    int arr3D[2][3][4] = {
        {{1, 2, 3, 4},
         {5, 6, 7, 8},
         {9, 10, 11, 12}},
        {{13, 14, 15, 16},
         {17, 18, 19, 20},
         {21, 22, 23, 24}}};

    int x, y, z;

    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 3; y++)
        {
            for (z = 0; z < 4; z++)
            {
                printf("Element at arr3D[%d][%d][%d] = %d\n", x, y, z, arr3D[x][y][z]);
            }
        }
    }

    return 0;
}