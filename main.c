#include <stdio.h>
#include <stdlib.h>

#define STB_DS_IMPLEMENTATION
#include "stb_ds.h"

typedef struct {
    int key;
    void (*value)(void);
} T;

void right(void)
{
    printf("right\n");
}

void left(void)
{
    printf("left\n");
}

void up(void)
{
    printf("up\n");
}

void down(void)
{
    printf("down\n");
}

#define R 1
#define L 2
#define U 3
#define D 4

#define r right
#define l left
#define u up
#define d down


int main(void)
{
    T *event_map = NULL;
    void (*operation_todo)(void) = NULL;

    hmput(event_map, R, r);
    hmput(event_map, L, l);
    hmput(event_map, U, u);
    hmput(event_map, D, d);

    int get_i = 0;
    for (int i = 0; i < 10; ++i) {
        while (get_i == 0) {
            get_i = arc4random_uniform(4);
        }
        printf("%d\n", get_i);
        operation_todo = hmget(event_map, get_i);
        operation_todo();
        get_i = 0;
    }
    printf("%td\n", hmlen(event_map));
    hmfree(event_map);
    return 0;
}
