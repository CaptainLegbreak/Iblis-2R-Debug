// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Allocator;
struct Object_143591870;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* sub_0000000143591870(Object_143591870*);   // 0x0000000143591870

// 0x0000000143593D00
void* sub_0000000143593D00(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)pArg1, 88, 8, (char const*)pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 88);
    return sub_0000000143591870((Object_143591870*)pLocal2);
}
