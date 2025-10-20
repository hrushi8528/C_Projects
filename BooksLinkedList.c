#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct s_book {
    char title[32];
    int numPages;
    struct s_book *next;
};

typedef struct s_book Book;

Book *first;
int totalBooks;

void addBook(char *title, int pages){
    Book *p;
    if(!first){
        p = malloc(sizeof(Book));
        totalBooks++;
        memset(p, 0, sizeof(Book));
        strncpy(p->title, title, 31);
        p->numPages=pages;
        p->next=0;
        first=p;
        return;
    }

    Book *new;
    for(p=first; p->next; p=p->next);
    new = malloc(sizeof(Book));
    totalBooks++;
    memset(new, 0, sizeof(Book));
    strncpy(new ->title, title, 31);
    new->numPages=pages;
    new->next=0;
    p->next=new;

    return;
}


void listBooks(char *searchStr){
    Book *p;
    for(p=first; p; p=p->next){
        if(!searchStr || !strcmp(searchStr, p->title)){
            printf("Pages %d \t Title %s \t \n", p->numPages, p->title);
        }
    }
    // p=first;
    // while(p){
    //     if(!searchStr || !strcmp(searchStr, p->title)){
    //         printf("Pages : %d \t Title : %s \t \n", p->numPages, p->title);
    //     }
    //     p=p->next;
    // }
    return;
}

int main (){
    first=0;
    totalBooks=0;

    addBook("The Bible", 500);
    // printf("%s\n", first->title);

    addBook("Dice Man", 500);
    // printf("%s\n", first->next->title);

    addBook("New Man", 500);
    printf("%s\n", first->next->next->title);

    listBooks(0);
    return 0;
}