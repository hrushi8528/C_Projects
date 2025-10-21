#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Book {
    char title[32];
    int numPages;
    struct Book *next;
};

typedef struct Book Book;

Book *head;

void addBook(char *title, int pages){
    if(head==NULL){
        Book *temp=malloc(sizeof(Book));
        memset(temp, 0, sizeof(Book));
        strncpy(temp->title, title, 31);
        temp->numPages=pages;
        temp->next=NULL;
        head=temp;
        return;
    }
    Book *first=NULL;
    Book *second=head;
    while(second!=NULL){ first=second; second=second->next; }
    struct Book *temp=malloc(sizeof(Book));
    memset(temp, 0, sizeof(Book));
    strncpy(temp->title, title, 31);
    temp->numPages=pages;
    temp->next=NULL;
    first->next=temp;
    return;
}

void searchBook(char *searchStr){
    Book *temp=head;
        while(temp!=NULL){
            if(!searchStr || !strcmp(searchStr, temp->title)) printf("Title: %s  Pages: %d \n", temp->title, temp->numPages);
            temp=temp->next;
        }
        return;
}

void removeBook(char *title){
    struct Book* first=NULL;
    struct Book* second=head;
    while(second!=NULL){
        if(!strcmp(title, second->title)) break;   
        first=second;
        second=second->next;
    }                   
    if(second==head){
        head=second->next;
        free(second);
    }else {
        first->next=second->next;
        free(second);
    }
}


int main(){
    
    head = NULL;

    addBook("First Book", 100);
    addBook("Second Book", 100);
    addBook("Third Book", 100);
    addBook("Fourth Book", 100);
    searchBook(0);
    printf("After Deletion\n");
    removeBook("Fourth Book");
    searchBook(0);
    return 0;
}