#include <stdio.h>
#include <string.h>
#include "../src/mailbox.h"

// lightweight smoke test
int main() {
    mailbox_init();
    const char *m = "hello";
    int sent = mailbox_send((const unsigned char*)m, strlen(m));
    if (sent != (int)strlen(m)) {
        printf("mailbox_send failed\n"); return 1;
    }
    unsigned char buf[32];
    int r = mailbox_receive(buf, sizeof(buf));
    if (r != (int)strlen(m)) {
        printf("mailbox_receive len mismatch %d\n", r); return 2;
    }
    buf[r]=0;
    if (strcmp((char*)buf, m)!=0) {
        printf("mailbox content mismatch\n"); return 3;
    }
    printf("mailbox test OK\n");
    return 0;
}
