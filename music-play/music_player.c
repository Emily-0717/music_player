#include <stdio.h>   // 用于输入输出（printf, scanf, fgets等）
#include <stdlib.h>  // 用于动态内存分配（malloc, free）
#include <string.h>  // 用于字符串操作（strcpy, strcmp, strlen等）
#include <time.h>    // 用于随机数生成（time, srand, rand）

#define MAX_NAME_LEN 100      // 歌曲名称最大长度
#define MAX_ARTIST_LEN 100    // 歌手名称最大长度
#define MAX_ALBUM_LEN 100     // 专辑名称最大长度

// 歌曲信息结构体
typedef struct {
    char name[50];      // 歌曲名称
    char artist[50];   // 歌手
    char album[50];    // 专辑
} Song;

// 链表节点（用于存储歌曲列表）
typedef struct ListNode {
    Song song;              // 存储歌曲信息
    struct ListNode* next;  // 指向下一个节点的指针
} ListNode;

// 队列节点（用于播放队列）
typedef struct QueueNode {
    Song song;
    struct QueueNode* next;
} QueueNode;

// 队列结构
typedef struct {
    QueueNode* front;  // 队头指针
    QueueNode* rear;   // 队尾指针
    int size;          // 队列大小
} Queue;

// 栈节点（用于播放历史）
typedef struct StackNode {
    Song song;
    struct StackNode* next;
} StackNode;

// 栈结构
typedef struct {
    StackNode* top;  // 栈顶指针
    int size;        // 栈大小
} Stack;

int main(void)
{
    return 0;
}
