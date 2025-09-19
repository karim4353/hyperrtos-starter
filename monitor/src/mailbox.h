#ifndef MAILBOX_H
#define MAILBOX_H

#include <stdint.h>

void mailbox_init(void);
int mailbox_send(const uint8_t *data, int len);
int mailbox_receive(uint8_t *buf, int maxlen);

#endif
