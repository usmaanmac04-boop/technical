#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    /* check command line arguments */
    if (argc != 3)
    {
        printf("Usage: %s Infile.txt Outfile.txt\n", argv[0]);
        return 1;
    }

    FILE *fin, *fout;
    int freq[26] = {0};
    char ch;

    /* open input file */
    fin = fopen(argv[1], "r");
    if (fin == NULL)
    {
        printf("Cannot open input file.\n");
        return 1;
    }

    /* open output file */
    fout = fopen(argv[2], "w");
    if (fout == NULL)
    {
        printf("Cannot create output file.\n");
        fclose(fin);
        return 1;
    }

    /* count uppercase characters */
    while ((ch = fgetc(fin)) != EOF)
    {
        if (ch >= 'A' && ch <= 'Z')
        {
            freq[ch - 'A']++;
        }
    }

    /* print result in 5 columns */
    for (int i = 0; i < 26; i++)
    {
        fprintf(fout, "%c:%d\t", 'A' + i, freq[i]);

        if ((i + 1) % 5 == 0)
            fprintf(fout, "\n");
    }

    /* ensure last line ends properly */
    if (26 % 5 != 0)
        fprintf(fout, "\n");

    fclose(fin);
    fclose(fout);

    printf("Frequency count written to %s\n", argv[2]);

    return 0;
}
