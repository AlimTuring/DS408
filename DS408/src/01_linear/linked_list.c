#include "linked_list.h"

LinkList List_Init(void) {
    LNode* L = (LNode*)malloc(sizeof(LNode));
    if (!L) return NULL;
    L->next = NULL;
    return L;
}

LinkList List_TailInsert(LinkList L) {
    ElemType x;
    LNode* s, * r = L;
    printf("尾插法（输入 9999 结束）：");
    scanf("%d", &x);
    while (x != 9999) {
        s = (LNode*)malloc(sizeof(LNode));
        if (!s) return NULL;
        s->data = x;
        r->next = s;
        r = s;
        scanf("%d", &x);
    }
    r->next = NULL;
    return L;
}

LinkList List_HeadInsert(LinkList L) {
    ElemType x;
    LNode* s;
    printf("头插法（输入 9999 结束）：");
    scanf("%d", &x);
    while (x != 9999) {
        s = (LNode*)malloc(sizeof(LNode));
        if (!s) return NULL;
        s->data = x;
        s->next = L->next;
        L->next = s;
        scanf("%d", &x);
    }
    return L;
}

LNode* GetElem(LinkList L, int i) {
    if (i < 1) return NULL;
    LNode* p = L->next;
    int j = 1;
    while (p && j < i) {
        p = p->next;
        j++;
    }
    return p;
}

LNode* LocateElem(LinkList L, ElemType e) {
    LNode* p = L->next;
    while (p && p->data != e)
        p = p->next;
    return p;
}

int ListInsert(LinkList L, int i, ElemType e) {
    LNode* p = GetElem(L, i - 1);
    if (!p) return 0;
    LNode* s = (LNode*)malloc(sizeof(LNode));
    if (!s) return NULL;
    s->data = e;
    s->next = p->next;
    p->next = s;
    return 1;
}

int ListDelete(LinkList L, int i, ElemType* e) {
    LNode* p = GetElem(L, i - 1);
    if (!p || !p->next) return 0;
    LNode* q = p->next;
    *e = q->data;
    p->next = q->next;
    free(q);
    return 1;
}

void List_Print(LinkList L) {
    LNode* p = L->next;
    printf("链表：");
    while (p) {
        printf("%d", p->data);
        if (p->next) printf(" -> ");
        p = p->next;
    }
    printf(" -> NULL\n");
}

void List_Destroy(LinkList L) {
    LNode* p = L;
    while (p) {
        LNode* q = p->next;
        free(p);
        p = q;
    }
}