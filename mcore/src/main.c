/* Minimal FreeRTOS-like stub for M-core educational demo.
 * This file intentionally implements a tiny cooperative scheduler
 * to simulate periodic tasks sending heartbeats to the monitor via a file-backed mailbox.
 */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

#define SHM_FILE "/tmp/hyperrtos_shm.bin"

static void send_heartbeat(const char *msg) {
    FILE *f = fopen(SHM_FILE, "r+b");
    if (!f) return;
    fseek(f, 0, SEEK_SET);
    uint32_t l = (uint32_t)strlen(msg);
    fwrite(&l, sizeof(l), 1, f);
    fwrite(msg,1,l,f);
    fflush(f);
    fclose(f);
}

int main(void) {
    // Simulate periodic task
    for (int i=0;i<10;i++) {
        char buf[128];
        snprintf(buf,sizeof(buf),"HB %d at %ld", i, (long)time(NULL));
        send_heartbeat(buf);
        // simple delay
        for (volatile int d=0; d<2000000; ++d) __asm__ volatile("nop");
    }
    return 0;
}
