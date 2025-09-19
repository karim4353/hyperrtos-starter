/*
 * Minimal educational monitor for A-core (aarch64).
 * TODO: production code needs EL2 setup, secure boot, and verification.
 */

#include <stdio.h>
#include <stdint.h>
#include "mailbox.h"
#include "monitor_console.h"

int main(int argc, char **argv) {
    printf("Monitor: starting (educational stub)\n");
    monitor_console_init();
    mailbox_init();

    // Simplified flow: write a boot vector to mailbox and 'notify' M-core
    const char *msg = "BOOT";
    mailbox_send((const uint8_t*)msg, 4);
    monitor_console_log("Sent BOOT to M-core");

    // Management loop: receive heartbeats
    for (int i = 0; i < 10; ++i) {
        uint8_t buf[128];
        int len = mailbox_receive(buf, sizeof(buf));
        if (len > 0) {
            buf[len]=0;
            char sout[256];
            snprintf(sout, sizeof(sout), "Received from M-core: %s", (char*)buf);
            monitor_console_log(sout);
        }
#ifdef _WIN32
        Sleep(1000);
#else
        sleep(1);
#endif
    }

    monitor_console_log("Monitor: exiting after demo loop");
    return 0;
}
