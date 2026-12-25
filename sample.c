
#include <stdio.h>
#include <string.h>
#include <strings.h>

int main() {
    FILE *fp;
    char q[100], author[50];
    int i, j;
    // reading from keyboard and printing in file...
    fp = fopen("quotes.txt", "w");
    printf("Enter any 5 Quotes - Author : ");
    for (i = 0; i < 5; i++) {
        scanf(" %[^\n]", q);
        fputs(q, fp);
        fputs("\n", fp);
    }
    fclose(fp);
    // asking the user to enter author's name...
    printf("Enter author to search: ");
    scanf(" %[^\n]", author);
    // opening the file in read mode to read contents from file(hard-disk to main)
    fp = fopen("quotes.txt", "r");

    while (fgets(q, sizeof(q), fp) != NULL) {
        //traversing through string till we get hyphen or null character
        for (i = 0; q[i] != '-' && q[i] != '\0'; i++);
        //counting i  for characters after hyphen...
        if (q[i] == '-') {
            i++;
            // neglecting the spaces and increasing count
            while (q[i] == ' ')
                i++;
            //we used \n after every quote so stop when new line is encountered 
            for (j = i; q[j] != '\0'; j++) {
                if (q[j] == '\n') {
                    q[j] = '\0';
                    break;
                }
            }
            // avoid user's case sensitivity issue
            if (strcasecmp(q + i, author) == 0)
                printf("%s\n", q);
        }
    }

    fclose(fp);
    return 0;
}
