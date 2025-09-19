/*
 * Simple shared-memory mailbox implementation (file-backed for host tests).
 * In QEMU this would map to a shared RAM region.
 */
#include "mailbox.h"
#include <stdio.h>
#include <string.h>

#define SHM_FILE "/tmp/hyperrtos_shm.bin"
#define PAGE 4096

static FILE *shm = NULL;

void mailbox_init(void) {
    shm = fopen(SHM_FILE, "w+b");
    if (!shm) {
        perror("mailbox_init fopen");
        return;
    }
    // zero first page
    char z[PAGE];
    memset(z,0,sizeof(z));
    fwrite(z,1,sizeof(z),shm);
    fflush(shm);
}

int mailbox_send(const uint8_t *data, int len) {
    if (!shm) return -1;
    fseek(shm, 0, SEEK_SET);
    uint32_t l = (uint32_t)len;
    fwrite(&l, sizeof(l), 1, shm);
    fwrite(data, 1, len, shm);
    fflush(shm);
    return len;
}

int mailbox_receive(uint8_t *buf, int maxlen) {
    if (!shm) return -1;
    fseek(shm, 0, SEEK_SET);
    uint32_t l=0;
    if (fread(&l, sizeof(l),1,shm)!=1) return 0;
    if (l==0) return 0;
    if (l> (uint32_t)maxlen) l = maxlen;
    if (fread(buf,1,l,shm)!=l) return 0;
    // clear
    fseek(shm,0,SEEK_SET);
    uint32_t z=0;
    fwrite(&z,sizeof(z),1,shm);
    fflush(shm);
    return (int)l;
}
