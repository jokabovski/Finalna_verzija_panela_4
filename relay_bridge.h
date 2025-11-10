#ifndef RELAY_BRIDGE_H
#define RELAY_BRIDGE_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

void relay_on_bridge(uint8_t relay);
void relay_off_bridge(uint8_t relay);
void relay_all_off_bridge(void);

#ifdef __cplusplus
}
#endif

#endif