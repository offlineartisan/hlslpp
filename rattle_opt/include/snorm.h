#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
// Every byte is valid. Result is its signed interpretation in [-128, 127].
int32_t snorm_base_lane(uint8_t b);
int32_t snorm_opt_lane(uint8_t b);
#ifdef __cplusplus
}
#endif
