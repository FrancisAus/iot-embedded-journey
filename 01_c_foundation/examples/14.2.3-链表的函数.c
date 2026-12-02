#include "14.2.3-链表的函数.h"
#include <stdio.h>
#include <stdlib.h>

//节点Node:存数据+下一个节点的地址
// typedef struct _Node {
//     int value;
//     struct _Node *next;
// } Node;

//链表List:存头节点的地址
typedef struct _list {
    Node *head;
    // Node *tail;
} List;

void add(List *pList,int value);
void print(List *pList);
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
            add(&list,number);//传地址，函数可改list.head
        } 
    } while ( number != -1);

    printf("链表内容：");
    print(&list);

    freeList(&list);
    printf("链表释放完毕\n");

    return 0;
}

void add(List *pList,int value)
{
    //创建一个节点p
    Node *p = (Node*)malloc(sizeof(Node));
    p->value = value;
    p->next = NULL;

    //last用来找链表的最后一个节点
    Node *last = pList->head;

    if ( last != NULL)
    {
        //循环一直走到最后一个节点
        while ( last->next != NULL )
        {
            last = last->next;
        }
        //找到尾巴，把新节点挂上去
        last->next = p;
    } 
    else //链表为空，直接把新节点挂到头上
    {
        pList->head = p;
    }
}

// 遍历打印链表
void print(List *pList)
{
    Node *cur = pList->head;
    for (cur = pList->head; cur != NULL; cur = cur->next)
    {
        printf("%d ", cur->value);
    }
    printf("\n");
}

// 释放整个链表，防止内存泄漏
void freeList(List *pList)
{
    Node *cur = pList->head;
    for (cur = pList->head; cur != NULL; )
    {
        Node *temp = cur;   // 先存当前节点地址
        cur = cur->next;
        free(temp);
    }
    pList->head = NULL;  // 置空，野指针防护
}
