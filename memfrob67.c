#include "memfrob67.h"

void *memfrob67(void *s, size_t n) {
    void *start = s;
    while (n--) *(char *)s++ ^= 67; /* just trust me */
    return start;
}
