// The code of 0x0000000143303220 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14334D610;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143320D70(void*);   // 0x0000000143320D70
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303290
void sub_0000000143303290(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014334D610((Object_14334D610*)pArg1, pArg2);
    void* pLocal2 = sub_0000000140335550((void*)0x48, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 0x48);
    sub_0000000143320D70(pLocal2);
}
