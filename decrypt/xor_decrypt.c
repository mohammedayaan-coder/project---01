#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(int argc ,char *argv[])
{
    if (argc != 3) // check weather the argc is less then 2
    {
        printf("Usage : ./a.exe cipher_file_name converted_file_name\n");
        return 1;
    }
    
    FILE *fp_in = fopen(argv[1], "r");

    if (fp_in == NULL)
    {
        printf("cannot open the file\n");
        return 1;
    }

   FILE *fp_out = fopen(argv[2], "w");
    if (fp_out == NULL)
    {
        printf("Cannot open output file\n");
        fclose(fp_in);
        return 1;
    }
// to convert the file text into cipher text

    for (int ch = fgetc(fp_in); ch != EOF; ch = fgetc(fp_in))
    {
        if (isupper(ch))
            fprintf(fp_out, "%c", (ch - 'A' - 1) % 26 + 'A');
        else if (islower(ch))
            fprintf(fp_out, "%c", (ch - 'a' - 1) % 26 + 'a');
        else
            fprintf(fp_out, "%c", ch);
    }
    
    return 0;
}
