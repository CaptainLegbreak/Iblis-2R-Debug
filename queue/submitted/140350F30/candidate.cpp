// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1403544A0;
struct Object_140350F30;
struct Object_140350F30
{
    char _unk0x00[0x38];
    unsigned char n48;                  // 0x38
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403544A0(Object_1403544A0*);   // 0x00000001403544A0

// 0x0000000140350F30
void sub_0000000140350F30(Object_140350F30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140350F30*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)56, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 56);
        sub_00000001403544A0((Object_1403544A0*)pLocal1);
    }
}
