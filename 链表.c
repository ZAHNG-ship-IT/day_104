#include <stdio.h>
#include <malloc.h>
typedef struct Node
{
    int data;
    struct Node *pNext;
}NODE,*PNODE;
int main()
{
    PNODE pHead = NULL;
    pHead = create_list();//创建一个肺循环链表，并将该链表的首地址赋予pHead

    traverse_list(pHead);
    return 0;


    
}
PNODE create_list()
{
    int len;
    int i;
    printf("请输入链表节点个数：");
    scanf("%d",&len);
    for(int i = 0;i<len;++i)
    {
        printf("第%d个节点的值",i+1);
    }


}
void traverse_list(PNODE pHead)
{



}