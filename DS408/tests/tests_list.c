#include "linked_list.h"

int main(void) {
    int val;
    LNode* node;

    printf("=== 单链表测试 ===\n\n");

    /* 建表 */
    LinkList L = List_Init();
    L = List_TailInsert(L);   /* 输入：1 2 3 4 5 9999 */
    List_Print(L);

    /* 按序号查找 */
    node = GetElem(L, 3);
    printf("第3个元素：%d\n", node->data);

    /* 按值查找 */
    node = LocateElem(L, 4);
    printf("值为4的结点：%d\n", node->data);

    /* 插入：在第2个位置后插入99 */
    ListInsert(L, 2, 99);
    printf("在第2位后插入99：");
    List_Print(L);

    /* 删除第4个结点 */
    ListDelete(L, 4, &val);
    printf("删除第4个结点，值为：%d\n", val);
    List_Print(L);

    List_Destroy(L);
    return 0;
}
