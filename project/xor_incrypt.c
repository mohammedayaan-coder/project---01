#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Usage: ./a.out normal_file cipher_file\n");
        return 1;
    }

    // Open input file for reading
    FILE *fp_in = fopen(argv[1], "r");
    if (fp_in == NULL)
    {
        printf("Cannot open input file\n");
        return 1;
    }

    // Open output file for writing (only ONCE, before the loop)
    FILE *fp_out = fopen(argv[2], "w");
    if (fp_out == NULL)
    {
        printf("Cannot open output file\n");
        fclose(fp_in);
        return 1;
    }

    // Encrypt and write each character
    for (int ch = fgetc(fp_in); ch != EOF; ch = fgetc(fp_in))
    {
        if (isupper(ch))
            fprintf(fp_out, "%c", (ch - 'A' + 1) % 26 + 'A');
        else if (islower(ch))
            fprintf(fp_out, "%c", (ch - 'a' + 1) % 26 + 'a');
        else
            fprintf(fp_out, "%c", ch);
    }

    fclose(fp_in);
    fclose(fp_out);
    return 0;
}