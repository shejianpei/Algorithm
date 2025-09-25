#include <stdlib.h>
#include <stdio.h>
//定义链表节点
struct ListNode {
    int val;
    struct ListNode *next;
};

//在尾部插入节点（创建链表用）
struct ListNode *inserNode(struct ListNode *head,int val){
    struct ListNode *newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->val = val;
    newNode->next = NULL;
    if(head == NULL){
        head = newNode;
    }else{
        struct ListNode *p = head;
        while(p->next != NULL){  //遍历到最后一个节点然后插入
            p = p->next;
        }
        p->next = newNode;
    }
    return head;
}
//双指针法
struct  ListNode* reverseList1(struct ListNode* head)
{
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    while (curr != NULL) {
        struct ListNode* nextTemp = curr->next; // 保存下一个节点
        curr->next = prev;                       // 反转当前节点的指针
        prev = curr;                             // 向前移动 prev 和 curr 指针
        curr = nextTemp;
    }
    return prev; // 新的头节点
}

//递归法
struct ListNode* reverse(struct ListNode* prev, struct ListNode* curr) {
    if(curr == NULL){
        return prev;
    }
    struct ListNode* nextTemp = curr->next;
    curr->next = prev;
    return reverse(curr, nextTemp);
}

struct ListNode* reverseList2(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    return reverse(prev,curr);
}

int main(){
    struct ListNode *head = NULL;

    
    head = inserNode(head, 1);
    head = inserNode(head, 2);
    head = inserNode(head, 3);

    head = reverseList2(head);

    while(head != NULL){
        printf("%d ", head->val);
        head = head->next;
    }

    return 0;
}