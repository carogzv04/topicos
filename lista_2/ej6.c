#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n1, n2, i;
    char *s1, *s2, *s3;

    printf("Tamano string 1: ");
    scanf("%d", &n1);
    s1 = (char*) malloc((n1 + 1) * sizeof(char));
    if (s1 == NULL) return 1;
    printf("s1: ");
    scanf("%s", s1);

    printf("Tamano string 2: ");
    scanf("%d", &n2);
    s2 = (char*) malloc((n2 + 1) * sizeof(char));
    if (s2 == NULL) {
        free(s1);
        return 1;
    }
    printf("string 2: ");
    scanf("%s", s2);

    s3 = (char*) malloc((n1 + n2 + 1) * sizeof(char));
    if (s3 == NULL) {
        free(s1);
        free(s2);
        return 1;
    }

    for (i = 0; i < n1; i++) s3[i] = s1[i];
    for (i = 0; i < n2; i++) s3[n1 + i] = s2[i];
    s3[n1 + n2] = '\0';

    printf("String concatenada: %s\n", s3);

    free(s3);
    free(s2);
    free(s1);
    return 0;
}
