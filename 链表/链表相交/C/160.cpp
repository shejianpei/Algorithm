#include <iostream>
#include <vector>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x): val(x), next(NULL){};
};

struct ListNode *inserNode(struct ListNode *head,int val){
    struct ListNode *newNode = new ListNode(val);
    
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

ListNode* getIntersectionNode(ListNode *headA, ListNode *headB) {
    if(headA == NULL || headB == NULL) return NULL;

    ListNode* a = headA;
    ListNode* b = headB;

    while(a != b) {   //当a和b相等时跳出循环
        a = (a == NULL) ? headB : a->next;   //遍历完a后接着遍历b，a=b
        b = (b == NULL) ? headA : b->next;
    }
    return a; // 或者 return b;
}

int main(){
    
    // 创建链表
    ListNode *headA = inserNode(NULL,4);
    headA = inserNode(headA,1);
    headA = inserNode(headA,8);
    headA = inserNode(headA,4);
    headA = inserNode(headA,5);
    ListNode *headB = inserNode(NULL,5);
    headB = inserNode(headB,0);
    headB = inserNode(headB,1);
    headB->next = headA->next->next; // 让两个链表相交
    ListNode *p = (ListNode *)malloc(sizeof(ListNode));
    p = getIntersectionNode(headA, headB);
    // 操作链表
    

    // 输出链表
    cout << p->val << endl;
    

    return 0;
}