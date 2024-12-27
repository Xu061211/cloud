#include <stdio.h>
#include <string.h>

#define MAX_NAME_LEN 10

struct Student {
    int id;
    char name[MAX_NAME_LEN + 1];
    int math;
    int english;
    int chinese;
    int total;
};

// 交换两个结构体元素的函数
void swap(struct Student* a, struct Student* b) {
    struct Student temp = *a;
    *a = *b;
    *b = temp;
}

// 对学生数组进行排序的函数，使用冒泡排序
void sortStudents(struct Student students[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (students[j].total > students[j + 1].total) {
                swap(&students[j], &students[j + 1]);
            }
            else if (students[j].total == students[j + 1].total && students[j].id > students[j + 1].id) {
                swap(&students[j], &students[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);
    if (n >= 10) {
        printf("Please input 1-9.\n");
        return 0;
    }
    struct Student students[9];
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d %s %d %d %d", &students[i].id, students[i].name, &students[i].math, &students[i].english, &students[i].chinese);
        students[i].total = students[i].math + students[i].english + students[i].chinese;
    }
    sortStudents(students, n);
    // 输出排序结果
    printf("%4s %10s %10s %5s %5s %5s\n", "排名", "学号", "姓名", "数学", "英语", "语文");
    for (i = 0; i < n; i++) {
        printf("%4d %10d %10s %5d %5d %5d\n", i + 1, students[i].id, students[i].name, students[i].math, students[i].english, students[i].chinese);
    }
    return 0;
}