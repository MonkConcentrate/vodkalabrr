#include <stdio.h>
#include <stdlib.h>

static int dispatch_manager(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 80) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", dispatch_manager(80, 80));
    return 0;
}
