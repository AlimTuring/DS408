#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;

typedef struct LNode {
    ElemType data;
    struct LNode* next;
} LNode, * LinkList;

LinkList List_Init(void);
LinkList List_TailInsert(LinkList L);
LinkList List_HeadInsert(LinkList L);
LNode* GetElem(LinkList L, int i);
LNode* LocateElem(LinkList L, ElemType e);
int      ListInsert(LinkList L, int i, ElemType e);
int      ListDelete(LinkList L, int i, ElemType* e);
void     List_Print(LinkList L);
void     List_Destroy(LinkList L);

#endif