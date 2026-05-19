#include "DLinkedList.h"

int main() {

    DLinkedList* dl = createDLinkedList();

    int menu;
    int value;
    int pos;

    while (1) {

        printf("\n===== MENU =====\n");

        printf("1. 맨 앞 삽입\n");
        printf("2. 맨 뒤 삽입\n");
        printf("3. 특정 위치 삽입\n");
        printf("4. 특정 위치 삭제\n");
        printf("5. 값으로 삭제\n");
        printf("6. 전체 출력\n");
        printf("7. 리스트 크기\n");
        printf("0. 종료\n");

        printf("선택: ");
        scanf_s("%d", &menu);

        if (menu == 0) {

            destroyDLinkedList(dl);

            printf("프로그램 종료\n");

            break;
        }

        switch (menu) {

        case 1:
        {
            PointType item;

            printf("값 입력: ");
            scanf_s("%d", &item.x);

            item.y = 0;

            insertFirstDLinkedList( dl, item );

            break;
        }

        case 2:
        {
            PointType item;

            printf("값 입력: ");
            scanf_s("%d", &item.x);

            item.y = 0;

			insertLastDLinkedList(dl, item);

            break;
        }

        case 3:
        {
            PointType item;

            printf("위치 입력: ");
            scanf_s("%d", &pos);

            printf("값 입력: ");
            scanf_s("%d", &item.x);

            item.y = 0;

            insertAtDLinkedList(
                dl,
                pos,
                item
			);

            break;
        }

        case 4:
        {
            printf("삭제 위치 입력: ");
            scanf_s("%d", &pos);

            PointType item =
                deleteAtDLinkedList(
                    dl,
                    pos
				);

            printf("삭제된 값: %d\n",
                item.x);

            break;
        }
        case 5:
        {
            int value;

            printf("삭제할 값 입력: ");
            scanf_s("%d", &value);

            if (deleteItemDLinkedList(dl, value)) {
                printf("삭제 성공\n");
            }
            else {
                printf("값 없음\n");
            }

            break;
        }

        case 6:
        {
            printDLinkedList(dl);

            break;
        }

        case 7:
        {
            printf("리스트 크기: %d\n",
                sizeDLinkedList(dl));

            break;
        }

        default:
            printf("잘못된 입력\n");
        }
    }

    return 0;
}