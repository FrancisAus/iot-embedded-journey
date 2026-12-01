#include "14.2.3-链表的函数.h"
#include <stdio.h>
#include <stdlib.h>

// typedef struct _Node {
//     int value;
//     struct _Node *next;
// } Node;
typedef struct _list {
    Node *head;
    // Node *tail;
} List;

void add(List *pList,int value);

int main(int argc,const char* argv[])
{
    Node * head = NULL;
    List list;
    list.head = NULL;
    // list.tail = NULL;
    int number;
    
    do{
        scanf("%d",&number);
        if ( number != -1)
        {
            add(&list,number);
        } 
    } while ( number != -1);

    return 0;
}

void add(List *pList,int value)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->value = value;
    p->next = NULL;

    //find the last
    Node *last = pList->head;
    if ( last != NULL)
    {
        while ( last->next != NULL )
        {
            last = last->next;
        }
        //then attach it
        last->next = p;
    } else {
        pList->head = p;
    }
}
