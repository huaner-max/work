#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id;
    char name[20];
    float score;
    struct Student* next;
};

int main() {
    struct Student* head = NULL, * current = NULL, * temp = NULL;
    int i;
    for (i = 0; i < 3; i++) {
        temp = (struct Student*)malloc(sizeof(struct Student));
        if (temp == NULL) {
            printf("内存分配失败！\n");
            return 1;
        }
        printf("请输入第%d个学生的信息(学号 姓名 成绩）：\n", i + 1);
        scanf_s("%d %s %f", &temp->id, temp->name, &temp->score);

        temp->next = NULL;
        if (head == NULL) {

            head = temp;
        }
        else {

            current->next = temp;
        }
        current = temp;
    }
    printf("\n链表中的学生信息:\n");
    current = head;
    while (current != NULL) {
        printf("学号：%d,姓名:%s,成绩：%.2f\n",current->id, current->name, current->score);

        current = current->next;
    }
    current = head;
    while (current != NULL) {
        temp = current;
        current = current->next;
        free(temp);
    }
    return 0;
}