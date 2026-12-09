#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE_LEN 1000
#define FILE_1_PATH "/home/yavis/cw03/src/file_1.txt"
#define FILE_2_PATH "/home/yavis/cw03/src/file_2.txt"
/**
* Compare 2 files and print the first line where they differ
*
* @param file_1 : pointer to the 1st file
* @param file_2 : pointer to the 2nd file
* @param line_1 : pointer to the buffer for the 1st diff line from the 1st file
* @param line_2 : pointer to the buffer for the 1st diff line from the 2nd file
* @param line_number : pointer to an integer of the different line number
* @return int : 0 if 2 files are the same
*/
int compare_files( FILE *file_1, FILE *file_2,
char *line_1, char *line_2, int *line_number )
{
    int current_line = 1;
    char *read_1, *read_2;

    while (1) 
    {

        read_1 = fgets(line_1, 1000, file_1); 
        read_2 = fgets(line_2, 1000, file_2);

        if (read_1 == NULL && read_2 == NULL) 
        {
            return 0; 
        }

        if (read_1 == NULL || read_2 == NULL || strcmp(line_1, line_2) != 0) 
        {
            
            if (read_1 == NULL) 
            {
                line_1[0] = '\0';
            }
            
            if (read_2 == NULL) 
            {
                line_2[0] = '\0';
            }

            *line_number = current_line;
            return 1;
        }

        current_line++;
    

    }

}

// DO NOT change the code below
#ifndef ___TEST___
int main()
{
    char line_1[MAX_LINE_LEN];
    char line_2[MAX_LINE_LEN];
    int line_number = 1;
    FILE *file_1;
    FILE *file_2;

    file_1 = fopen(FILE_1_PATH, "r");
    file_2 = fopen(FILE_2_PATH, "r");

    if ( compare_files(file_1, file_2, line_1, line_2, &line_number) != 0 )
    {
        printf("file1 [%d]: %s", line_number, line_1);
        printf("file2 [%d]: %s", line_number, line_2);
    }

    fclose(file_1);
    fclose(file_2);
    return 0;
}
#endif
// DO NOT change the code above
