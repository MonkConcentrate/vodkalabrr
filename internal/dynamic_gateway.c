#include <stdio.h>
#include <stdlib.h>

static int dispatch_adapter(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 72) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", dispatch_adapter(72, 72));
    return 0;
}
