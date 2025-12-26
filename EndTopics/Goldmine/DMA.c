#include <stdio.h>
#include <stdlib.h>

int main() {
    /*---Malloc---*/
    int n = 3;
    int *a = malloc(n*sizeof(int)); // Raw memory

    if (!a) return 1;

    for(int i = 0; i <n;i++)
        a[i] = (i+1)*10; // initialised to some values

    /*---Realloc---*/
    int new_n = 5;
    a = realloc(a, new_n*sizeof(int)); // relloc you don't defind new variable you take existing variable and expand it

    for(int i = n; i <new_n;i++)
        a[i] = (i+1)*10; // initislisation of the new n array and expansion

    for(int i = 0; i <new_n;i++)
        printf("arr[%d] - %d\n", i,a[i]); // Pirnted the values at the index

    free(a); // cleanup
    a = NULL;
    
    /*---Calloc---*/
    int m = 4;
    int *a2 = calloc(m,sizeof(int));

    if(!a2) return 1;

    for(int i = 0; i < m; i++)
        printf("a2[%d] - %d\n", i, a2[i]); // already zero

    free(a2);
    a2 = NULL;

    return 0;
}


