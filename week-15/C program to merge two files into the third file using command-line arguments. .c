#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp1, *fp2, *fp3;
    int ch;
    if (argc != 4) {
        printf("Usage: %s <source_file1> <source_file2> <destination_file>\n", argv[0]);
        return 1;
    }

    // 2. Open the first source file in read mode
    fp1 = fopen(argv[1], "r");
    if (fp1 == NULL) {
        printf("Error: Cannot open source file '%s'\n", argv[1]);
        return 1;
    }

    
    fp2 = fopen(argv[2], "r");
    if (fp2 == NULL) {
        printf("Error: Cannot open source file '%s'\n", argv[2]);
        fclose(fp1); 
        return 1;
    }

    
    fp3 = fopen(argv[3], "w");
    if (fp3 == NULL) {
        printf("Error: Cannot create destination file '%s'\n", argv[3]);
        fclose(fp1);
        fclose(fp2);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp3);
    }

    fputc('\n', fp3);

    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp3);
    }

    printf("Success: '%s' and '%s' have been merged into '%s'.\n", argv[1], argv[2], argv[3]);
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
