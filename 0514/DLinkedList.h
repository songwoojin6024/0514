#include <stdio.h>
#include <stdlib.h>

typedef struct pointType {
	int x;
	int y;
	struct pointType* prev;
	struct pointType* next;
} PointType;

typedef struct dLinkedList {
	PointType head;
	int size;
} DLinkedList;

extern DLinkedList* createDLinkedList();
extern void destroyDLinkedList(DLinkedList* dl);

extern int insertFirstDLinkedList(DLinkedList* dl, PointType item);
extern int insertLastDLinkedList(DLinkedList* dl, PointType item);
extern PointType deleteFirstDLinkedList(DLinkedList* dl);

extern void printDLinkedList(DLinkedList* dl);

extern int sizeDLinkedList(DLinkedList* dl);

extern int insertAtDLinkedList(DLinkedList* dl,int at,PointType item);

extern PointType deleteAtDLinkedList(DLinkedList* dl,int at);
extern int deleteItemDLinkedList(DLinkedList* dl, int value);