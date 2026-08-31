#include <stdio.h>
#include <stdlib.h>
struct Node//定义单向链表的节点结构体
{
	int date;
	struct Node *next//指向下一个节点的指针
};
struct Node* createNode(int num)
{
	struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->date = num;
	newNode->next = NULL;
	return newNode;
}
//尾部插入节点
void tailInsert(struct Node** head, int num)
{
	struct Node* newNode = createNode(num);
	if (*head == NULL) {
		*head = newNode;
		return;
	}
	struct Node* p = *head;
	while (p->next != NULL) {
		p = p->next;
	}
	p->next = newNode;
}
//遍历打印链表
void printlist(struct Node* head) {
	struct Node* p = head;
	while (p != NULL) {
		printf("%d", p->date);
		p = p->next;
	}
	printf("\n");
}
int main() {
	return 0;
}