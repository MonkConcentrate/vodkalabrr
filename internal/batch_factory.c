#include <stdio.h>
#include <stdlib.h>

static int render_session(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 83) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", render_session(83, 83));
    return 0;
}
