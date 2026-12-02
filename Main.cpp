/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:53:29
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

typedef struct ListNode
{
    int Data;
    ListNode* Next;
} ListNode;

class LinkedList
{
    ListNode* Head;

public:
    LinkedList();           // 创建一个空的单循环链表
    void Creatlist(int N);  // 建立单循环链表
    void Print();           // 打印循环链表
    void Test(int X);
};

LinkedList::LinkedList()
{
    Head = new ListNode;
    Head->Next = Head;
}

void LinkedList::Creatlist(int N)
{
    ListNode* R = Head->Next;
    for (int I = 0; I < N; I++)
    {
        ListNode* P = new ListNode;
        cin >> P->Data;
        R->Next = P;
        R = P;
    }
    R->Next = Head;
}

void LinkedList::Print()
{
    ListNode* P = Head->Next;
    while (true)
    {
        cout << P->Data << ' ';
        P = P->Next;

        if (P->Next == Head)
        {
            cout << P->Data << ' ';
            break;
        }
    }
    cout << endl;
}

void LinkedList::Test(int X)
{
    ListNode *Pr, *P;
    ListNode* S = new ListNode;
    Pr = Head;
    P = Head->Next;
    S->Data = X;
    while (P != Head)
    {
        if (P->Data >= X)
        {
            Pr->Next = S;
            S->Next = P;
            return;
        }
        Pr = P;
        P = P->Next;
    }
    Pr->Next = S;
    S->Next = P;
}

int main()
{
    LinkedList L;
    cout << "请输入一组5个元素的递增循环链表:" << endl;
    L.Creatlist(5);
    L.Test(10);
    L.Print();
    return 0;
}