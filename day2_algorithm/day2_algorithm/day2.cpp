#include <iostream>
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
    
};
//反转链表
class Solution {
public:
    ListNode* reverseList(ListNode* head)
    {
        //重新生成一条链表，遍历原链表用头插方法
        ListNode* guard = new ListNode();
        ListNode* cur = head;
        ListNode* reversehead = nullptr;
        while (cur)
        {
            //记录一下cur下一个结点的位置
            ListNode* next = cur->next;
            //每次都记录一下逆转链表的头结点位置
            reversehead = guard->next;
            guard->next = cur;
            cur->next = reversehead;
            cur = next;
        }
        reversehead = guard->next;
        delete guard;
        return reversehead;
    }
};

//返回链表的中间结点
class Solution {
public:
    ListNode* middleNode(ListNode* head)
    {
        //定义个快慢指针
        ListNode* fast = head, * slow = head;
        while (fast && fast->next)
        {
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;
    }
};
//合并两个有序链表
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2)
    {
        //定义cur1和cur2用来遍历两个链表
        ListNode* cur1 = list1, * cur2 = list2;
        //定义head和tail用来生成另一个合并链表，head用来返回头部结点，tail用来进行尾插结点
        //定义一个哨兵头结点
        ListNode* guard = new ListNode();
        ListNode* tail = guard;
        //只要有一个链表为空，则就退出循环
        if (list1 == nullptr)return list2;
        if (list2 == nullptr)return list1;
        while (cur1 && cur2)
        {
            //依次比较，将较小的结点取出进行尾插，不过第一次是需要赋值
            if (cur1->val <= cur2->val)
            {
                //有哨兵头结点后，tail和head一定不为空，可以直接访问尾插
                tail->next = cur1;
                tail = tail->next;
                cur1 = cur1->next;
            }
            else
            {
                tail->next = cur2;
                tail = tail->next;
                cur2 = cur2->next;
            }
        }
        //循环结束说明有一个链表是空了，需要将该链表直接链入到合并链表尾部
        if (cur1 == nullptr)tail->next = cur2;
        if (cur2 == nullptr)tail->next = cur1;
        ListNode* head = guard->next;
        delete guard;
        return head;
    }

};
//相交链表
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB)
    {
        int lenA = 0, lenB = 0;
        ListNode* curA, * curB;
        curA = headA;
        curB = headB;
        //计算两个链表的长度，并记录尾指针位置
        while (curA->next)
        {
            lenA++;
            curA = curA->next;
        }
        while (curB->next)
        {
            lenB++;
            curB = curB->next;
        }
        //比较尾结点地址是否相同，如果相同，则是相交链表，如果不同则不是
        if (curA != curB)return NULL;
        curA = headA, curB = headB;
        if (lenA > lenB)
        {
            //a链表比较长，先走lenA-LenB长度
            for (int i = 0; i < lenA - lenB; i++)
            {
                curA = curA->next;
            }
            //两个链表一起走
            while (curA && curB)
            {
                if (curA == curB)return curA;
                curA = curA->next;
                curB = curB->next;
            }
        }
        else
        {
            //b链表比较长，先走lenA-LenB长度
            for (int i = 0; i < lenB - lenA; i++)
            {
                curB = curB->next;
            }
            //两个链表一起走
            while (curA && curB)
            {
                if (curA == curB)return curA;
                curA = curA->next;
                curB = curB->next;
            }
        }
        return NULL;
    }
};
//判断链表是否有环
class Solution {
public:
    bool hasCycle(ListNode* head)
    {
        //使用快慢指针，当有环时，快慢指针一定会相遇，负责就不是带环
        ListNode* fast, * slow;
        fast = head, slow = head;
        while (fast && fast->next)
        {
            fast = fast->next->next;
            slow = slow->next;
            if (fast == slow)
            {
                return true;
            }
        }
        return false;
    }
};
