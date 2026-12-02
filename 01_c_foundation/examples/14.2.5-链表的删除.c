#include "14.2.5-链表的删除.h"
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
void print(List *pList);
void search(List *pList, int value);
void freeList(List *pList);

int main(int argc,const char* argv[])
{
    Node * head = NULL;
    List list;
    list.head = NULL;
    // list.tail = NULL;
    int number;
    printf("输入整数，-1表示结束:\n");
    
    do{
        scanf("%d",&number);
        if ( number != -1)
        {
            add(&list,number);
        } 
    } while ( number != -1);

    printf("链表内容：");
    print(&list);

    int directedNUM;
    printf("搜索：");
    scanf("%d",&directedNUM);
    search(&list, directedNUM);

    printf("删除：");
    scanf("%d",&directedNUM);
    DeleteList(&list, directedNUM);

    freeList(&list);
    printf("链表释放完毕\n");

    return 0;
}

void add(List *pList,int value)
{
    Node *p = (Node*)malloc(sizeof(Node));
    p->value = value;
    p->next = NULL;

    Node *last = pList->head;

    if ( last != NULL)
    {
        while ( last->next != NULL )
        {
            last = last->next;
        }
        last->next = p;
    } 
    else 
    {
        pList->head = p;
    }
}

void print(List *pList)
{
    Node *cur = pList->head;
    for (cur = pList->head; cur != NULL; cur = cur->next)
    {
        printf("%d ", cur->value);
    }
    printf("\n");
}

void search(List *pList, int value)
{
    int isFound = 0;
    Node *cur = pList->head;
    for (cur = pList->head; cur != NULL; cur = cur->next)
    {
        
        if (cur->value == value)
        {
            printf("找到了 %d\n", value);
            isFound = 1;
            break;
        }
    }
    if (isFound == 0)
    {
        printf("没有找到 %d\n", value);
    }
    
}

void freeList(List *pList)
{
    Node *cur = pList->head;
    for (cur = pList->head; cur != NULL; )
    {
        Node *temp = cur;
        cur = cur->next;
        free(temp);
    }
    pList->head = NULL;
}


//链表的删除
void DeleteList(List *pList, int value)
{
    Node *q;
    for ( q = NULL,cur = pList->head ;cur != NULL; q = cur,cur = cur->next)
    {
        if (cur->value == value)
        {
            if (q == NULL)
            {
                pList->head = cur->next;
            }
            else
            {
                q->next = cur->next;
            }
            free(cur);
            break;
        }
    }

}
