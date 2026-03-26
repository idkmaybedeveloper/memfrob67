#ifndef MEMFROB_H
#define MEMFROB_H

#include <stddef.h>

/*
 * memfrob = frobnicate (xor) memory region with six seven
 * s: pointer to memory region
 * n: number of bytes to frobnicate
 *
 * returns pointer to the start of the memory region.
 */
void *memfrob67(void *s, size_t n);

#endif /* MEMFROB_H */
