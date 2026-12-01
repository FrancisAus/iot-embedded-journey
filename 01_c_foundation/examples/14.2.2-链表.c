#include "14.2.2-链表.h"
#include <stdio.h>
#include <stdlib.h>

// typedef struct _Node {
//     int value;
//     struct _Node *next;
// } Node;

int main(int argc,const char* argv[])
{
    Node * head = NULL;
    int number;
    
    do{
        scanf("%d",&number);
        if ( number != -1)
        {
            //add to linked-list
            Node *p = (Node*)malloc(sizeof(Node));
            p->value = number;
            p->next = NULL;

            //find the last
            Node *last = head;
            if ( last != NULL)
            {
                while ( last->next != NULL )
                {
                    last = last->next;
                }
                //then attach it
                last->next = p;
            } else {
                head = p;
            }
             
        } 
    } while ( number != -1);

    return 0;
}