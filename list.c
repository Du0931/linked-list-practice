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
	newNode->next = null;
	return newNode;
}
int main() {
	return 0;
}