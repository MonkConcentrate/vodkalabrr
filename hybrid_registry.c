#include <stdio.h>
#include <stdlib.h>

static int load_dispatcher(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 41) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", load_dispatcher(41, 41));
    return 0;
}
