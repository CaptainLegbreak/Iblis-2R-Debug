// The code of 0x000000014093DB30 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14093DBA0;
struct Object_14093DBA0
{
    char _unk0x00[0x34];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DBA0
void sub_000000014093DBA0(Object_14093DBA0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DBA0*)(&pArg1->n04))
    {
        void* pLocal1 = sub_0000000140335550((void*)52, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 52);
    }
}
