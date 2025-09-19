/*
 * Simple console abstraction: prints to stdout and appends to monitor_console.log
 * Also exposes a TCP socket for metrics (simple, not hardened).
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

static FILE *logf = NULL;

void monitor_console_init(void) {
    logf = fopen("/mnt/data/hyperrtos-starter/monitor_console.log","w+");
    if (!logf) logf = stdout;
}

void monitor_console_log(const char *s) {
    time_t t = time(NULL);
    char buf[512];
    snprintf(buf,sizeof(buf),"%ld: %s\n", (long)t, s);
    fputs(buf, stdout);
    if (logf) fputs(buf, logf);
    fflush(stdout);
    if (logf) fflush(logf);
}
