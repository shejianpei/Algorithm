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

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* slow = dummy;
        ListNode* fast = dummy;
        // 让快指针先走n步
        for(int i = 0; i < n; i++) {
            fast = fast->next;
        }
        // 同时移动快慢指针，直到快指针到达链表末尾
        while(fast->next != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
        // 删除倒数第n个节点
        ListNode* toDelete = slow->next;
        slow->next = slow->next->next;
        delete toDelete;  // C++ 释放被删除节点的内存
        return dummy->next;
    }
};

int main(){
    int n;
    cin>>n;
    int a[n];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // 创建链表
    ListNode *head = inserNode(NULL, a[0]);
    for(int i=1;i<n;i++){
        head = inserNode(head, a[i]);
    }

    ListNode *p = (ListNode *)malloc(sizeof(ListNode));
    Solution s;
    // 操作链表
    p = s.removeNthFromEnd(head,2);

    // 输出链表
    while(p != NULL){
        cout<<p->val<<" ";
        p = p->next;
    }
    

    return 0;
}