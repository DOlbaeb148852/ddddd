#include <stdalign.h>
#include <stddef.h>
#include <stdio.h>

struct s_layout_a {
    char a;
    int b;
    char c;
};

struct s_layout_b {
    int b;
    char a;
    char c;
};

struct s_layout_c {
    char c[3];
    int b;
};

static void inspect_stack(int arg_x, int arg_y) {
    int local_1 = 10;
    int local_2 = 20;

    printf("\n[Stack & Code addresses]\n");
    printf("inspect_stack : %p\n", (void *)&inspect_stack);
    printf("&arg_x        : %p\n", (void *)&arg_x);
    printf("&arg_y        : %p\n", (void *)&arg_y);
    printf("&local_1      : %p\n", (void *)&local_1);
    printf("&local_2      : %p\n", (void *)&local_2);
    printf("sizeof(void*) : %zu bytes\n", sizeof(void *));
}

int main(void) {
    printf("[Struct layouts from slides]\n");
    printf("s_layout_a: sizeof=%zu, align=%zu, off(a)=%zu, off(b)=%zu, off(c)=%zu\n",
           sizeof(struct s_layout_a), alignof(struct s_layout_a),
           offsetof(struct s_layout_a, a), offsetof(struct s_layout_a, b),
           offsetof(struct s_layout_a, c));

    printf("s_layout_b: sizeof=%zu, align=%zu, off(b)=%zu, off(a)=%zu, off(c)=%zu\n",
           sizeof(struct s_layout_b), alignof(struct s_layout_b),
           offsetof(struct s_layout_b, b), offsetof(struct s_layout_b, a),
           offsetof(struct s_layout_b, c));

    printf("s_layout_c: sizeof=%zu, align=%zu, off(c)=%zu, off(b)=%zu\n",
           sizeof(struct s_layout_c), alignof(struct s_layout_c),
           offsetof(struct s_layout_c, c), offsetof(struct s_layout_c, b));

    inspect_stack(1, 2);
    return 0;
}
