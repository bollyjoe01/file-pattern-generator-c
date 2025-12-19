#include <stdio.h>
#include <stdlib.h>

int main()
{
    char character;
    int row;
    int column;
    int block;

    FILE *FP;
    char filename[20];
    printf("Enter the filename: ");
    scanf("%s", filename);
    printf("Enter the character: ");
    scanf(" %c", &character);
    printf("Enter no of blocks: ");
    scanf("%d", &block);
    printf("Enter no of rows: ");
    scanf("%d", &row);
    printf("Enter no of columns: ");
    scanf("%d", &column);

    FP = fopen(filename, "w");
    if (FP == NULL)
    {
        printf("File could not open. existing...");
        exit(0);
    }

    for (int i = 0; i < block; i++)
    {
        for (int j = 0; j < row; j++)
        {
            for (int k = 0; k < column; k++)
            {
                fprintf(FP, "%c", character);
            }
            fprintf(FP, "\n");
        }
        fprintf(FP, "\n");
    }

    fclose(FP);

    return 0;
}