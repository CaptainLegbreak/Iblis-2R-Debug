// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14334D610;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143320C70(void*);   // 0x0000000143320C70
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303220
void sub_0000000143303220(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014334D610((Object_14334D610*)pArg1, pArg2);
    void* pLocal2 = sub_0000000140335550((void*)48, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 48);
    sub_0000000143320C70(pLocal2);
}
