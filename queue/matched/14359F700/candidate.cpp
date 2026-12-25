// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Allocator;
struct Object_1435A0820;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* sub_00000001435A0820(Object_1435A0820*);   // 0x00000001435A0820

// 0x000000014359F700
void* sub_000000014359F700(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)pArg1, 24, 8, (char const*)pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 24);
    return sub_00000001435A0820((Object_1435A0820*)pLocal2);
}
