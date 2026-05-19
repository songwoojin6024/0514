#include "DLinkedList.h"

DLinkedList* createDLinkedList() {
	DLinkedList* temp;
	temp = (DLinkedList*)malloc(sizeof(DLinkedList));
	temp->head.prev = &(temp->head);
	temp->head.next = &(temp->head);
	temp->size = 0;

	return temp;
}

void destroyDLinkedList(DLinkedList* dl) {
	while (dl->size != 0) {
		deleteFirstDLinkedList(dl);
	}

	free(dl);
}

int insertFirstDLinkedList(DLinkedList* dl, PointType item) {
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	*nPtr = item;

	nPtr->prev = &(dl->head);
	nPtr->next = dl->head.next;
	dl->head.next = nPtr;
	nPtr->next->prev = nPtr;

	dl->size++;
	return 1;
}

int insertLastDLinkedList(DLinkedList* dl, PointType item) {
	PointType* nPtr = (PointType*)malloc(sizeof(PointType));
	*nPtr = item;

	nPtr->prev = dl->head.prev;
	nPtr->next = &(dl->head);
	nPtr->prev->next = nPtr;
	nPtr->next->prev = nPtr;

	dl->size++;
	return 1;
}

PointType deleteFirstDLinkedList(DLinkedList* dl) {
	PointType* temp = dl->head.next;
	temp->prev->next = temp->next;
	temp->next->prev = temp->prev;

	dl->size--;
	free(temp);
}

void printDLinkedList(DLinkedList* dl) {
	printf("Print DLinkedList:\n");
	printf("Size: %d\n", dl->size);

	if (dl->size == 0) {
		return;
	}

	PointType* start = dl->head.next;

	for (int i = 0; i < dl->size; i++) {
		printf("[%d] x: %d, y: %d, next: %x\n",
			i, start->x, start->y, start->next);

		start = start->next;
	}
}
int sizeDLinkedList(DLinkedList* dl) {
	return dl->size;
}
int insertAtDLinkedList(
	DLinkedList* dl,
	int at,
	PointType item
) {

	if (at < 0 || at > dl->size) {
		return 0;
	}

	PointType* current = dl->head.next;

	for (int i = 0; i < at; i++) {
		current = current->next;
	}

	PointType* nPtr =
		(PointType*)malloc(sizeof(PointType));

	*nPtr = item;

	nPtr->prev = current->prev;
	nPtr->next = current;

	current->prev->next = nPtr;
	current->prev = nPtr;

	dl->size++;

	return 1;
}
PointType deleteAtDLinkedList(
	DLinkedList* dl,
	int at
) {

	PointType empty = { 0,0,NULL,NULL };

	if (at < 0 || at >= dl->size) {
		return empty;
	}

	PointType* current = dl->head.next;

	for (int i = 0; i < at; i++) {
		current = current->next;
	}

	PointType item = *current;

	current->prev->next = current->next;
	current->next->prev = current->prev;

	free(current);

	dl->size--;

	return item;
}
int deleteItemDLinkedList(DLinkedList* dl, int value) {

	if (dl->size == 0) {
		return 0;
	}

	PointType* cur = dl->head.next;

	for (int i = 0; i < dl->size; i++) {

		if (cur->x == value) {

			cur->prev->next = cur->next;
			cur->next->prev = cur->prev;

			free(cur);

			dl->size--;

			return 1;
		}

		cur = cur->next;
	}

	return 0;
}