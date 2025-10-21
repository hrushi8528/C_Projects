#include<stdio.h>
#include<stdlib.h>
int main(){
    char *name1;
    char name2[10];
    name1 = malloc(32);
    printf("What is your name?\n");
    scanf("%s", name1);

    printf("Hello %s\n", name1);
    printf("What is your name?\n");

    scanf("%s", &name2);
    printf("Hello %s", name2);

    free(name1);

    return 0;

}