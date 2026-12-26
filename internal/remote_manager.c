#include <stdio.h>
#include <stdlib.h>

static int run_buffer(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 32) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", run_buffer(32, 32));
    return 0;
}
