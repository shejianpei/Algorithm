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

ListNode* swapPairs(ListNode* head) {
    ListNode* dummy = new ListNode(0);
    dummy->next = head;

    ListNode* prev = dummy;
    while(prev->next != NULL && prev->next->next != NULL) {
        ListNode* first = prev->next;
        ListNode* second = prev->next->next;

        // 交换节点
        first->next = second->next;
        second->next = first;
        prev->next = second;

        // 移动到下一个节点对
        prev = first;
    }
    return dummy->next;

}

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
    // 操作链表
    p = swapPairs(head);

    // 输出链表
    while(p != NULL){
        cout<<p->val<<" ";
        p = p->next;
    }
    

    return 0;
}