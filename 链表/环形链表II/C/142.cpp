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

ListNode *detectCycle(ListNode *head) {
    if(head == NULL) return NULL;

    ListNode* slow = head;
    ListNode* fast = head;

    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;          // 慢指针走一步
        fast = fast->next->next;    // 快指针走两步
        if(slow == fast) {          // 如果相遇，说明有环
            ListNode* entry = head; // 从头开始一个指针
            while(entry != slow) {  // 两个指针同时走一步
                entry = entry->next;
                slow = slow->next;
            }
            return entry;           // 相遇点就是环的入口
        }
    }
    return NULL; // 无环
}

int main(){
    
    // 创建链表
    ListNode *headA = inserNode(NULL,3);
    headA = inserNode(headA,2);
    headA = inserNode(headA,0);
    headA = inserNode(headA,-4);
    headA->next->next->next->next = headA->next->next; // 创建环，-4指向0
    ListNode *p = (ListNode *)malloc(sizeof(ListNode));
    p = detectCycle(headA);
    // 操作链表
    if(p != NULL) {
        cout << "环的入口节点值: " << p->val << endl;
    } else {
        cout << "无环" << endl;
    }

    return 0;
}