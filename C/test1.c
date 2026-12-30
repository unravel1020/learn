#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 定义结构体：学生信息
typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

// 函数声明
void printStudent(const Student *s);
void updateGPA(Student *s, float newGPA);
Student* createStudent(int id, const char *name, int age, float gpa);

int main() {
    // 1. 结构体基本用法
    Student s1 = {1001, "Alice", 20, 3.8};
    printf("=== 结构体基本用法 ===\n");
    printf("ID: %d, Name: %s, Age: %d, GPA: %.2f\n\n", 
           s1.id, s1.name, s1.age, s1.gpa);

    // 2. 结构体指针基本用法
    printf("=== 结构体指针基本用法 ===\n");
    Student *ptr = &s1;
    printf("通过指针访问: ID=%d, Name=%s\n", ptr->id, ptr->name);
    printf("使用解引用: Age=%d\n\n", (*ptr).age);

    // 3. 通过指针修改结构体
    printf("=== 通过指针修改结构体 ===\n");
    printf("修改前 GPA: %.2f\n", s1.gpa);
    updateGPA(&s1, 3.95);
    printf("修改后 GPA: %.2f\n\n", s1.gpa);

    // 4. 动态创建结构体
    printf("=== 动态创建结构体 ===\n");
    Student *s2 = createStudent(1002, "Bob", 21, 3.5);
    if (s2 != NULL) {
        printStudent(s2);
        free(s2);  // 别忘了释放内存
        printf("\n");
    }

    // 5. 结构体数组
    printf("=== 结构体数组 ===\n");
    Student class[3] = {
        {2001, "Charlie", 19, 3.2},
        {2002, "Diana", 20, 3.7},
        {2003, "Eve", 21, 3.9}
    };
    
    // 使用指针遍历数组
    Student *p = class;
    for (int i = 0; i < 3; i++) {
        printStudent(p + i);  // p + i 指向第 i 个元素
    }

    return 0;
}

// 打印学生信息（使用 const 指针保证不修改）
void printStudent(const Student *s) {
    printf("Student - ID: %d, Name: %s, Age: %d, GPA: %.2f\n",
           s->id, s->name, s->age, s->gpa);
}

// 更新 GPA（通过指针修改原结构体）
void updateGPA(Student *s, float newGPA) {
    s->gpa = newGPA;
}

// 动态创建学生（返回结构体指针）
Student* createStudent(int id, const char *name, int age, float gpa) {
    Student *s = (Student *)malloc(sizeof(Student));
    if (s == NULL) {
        printf("内存分配失败！\n");
        return NULL;
    }
    
    s->id = id;
    strncpy(s->name, name, sizeof(s->name) - 1);
    s->name[sizeof(s->name) - 1] = '\0';
    s->age = age;
    s->gpa = gpa;
    
    return s;
}