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

// struct ListNode* creatLink(){
//     struct ListNode *head = NULL;
//     struct ListNode *tail = NULL;
//     int val;
//     while(1){
//         printf("请输入节点值（输入-1结束）：");
//         scanf("%d", &val);
//         if(val == -1) break;
//         struct ListNode *newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
//         newNode->val = val;
//         newNode->next = NULL;
//         if(head == NULL){
//             head = newNode;
//             tail = newNode;
//         }else{
//             tail->next = newNode;
//             tail = newNode;
//         }
//     }
//     return head;
// }

struct ListNode* deleteNode(struct ListNode* head, int val){
    //创建虚拟头节点
    struct ListNode *dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;
    struct ListNode *current = dummy;
    while(current->next != NULL){
        if(current->next->val == val){
            struct ListNode *temp = current->next;
            current->next = current->next->next;
            free(temp);
        }else{
            current = current->next;
        }
    }
    struct ListNode *newHead = dummy->next;
    free(dummy);
    return newHead;
}

struct ListNode* deleteNode2(struct ListNode* head,int val){
    while(head != NULL && head->val == val){
        struct ListNode *temp = head;
        head = head->next;
        free(temp);
    }
    while(head->next != NULL){
        if(head->next->val == val){
            head->next = head->next->next;
        }else{
            head = head->next;
        }
    }
    return head;
}

int main(){
    struct ListNode *head = NULL;

    head = inserNode(head, 1);
    head = inserNode(head, 2);
    head = inserNode(head, 3);

    head = deleteNode(head, 2);

    while(head != NULL){
        printf("%d ", head->val);
        head = head->next;
    }

    return 0;
}

