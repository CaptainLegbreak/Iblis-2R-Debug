// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143325900_1;
struct Object_143302720;
struct Object_143302720_1;
struct Object_143302720_2;
struct Object_143302720_3;
struct Object_143302720_4;
struct Object_143302720_4
{
    long long _unk0x00[2];
};
struct Object_143302720
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    char _unk0xC08[0x8];
    unsigned int nC10;                  // 0xC10
    char _unk0xC14[0x4];
    Object_143302720_4 aC18[64];
    char _unk0x1018[0x8];
    int n1020;                          // 0x1020
    unsigned int n1024;                 // 0x1024
};
struct Object_143302720_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143302720_2
{
    long long _unk0x00[3];
};
struct Object_143302720_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned int n10;                   // 0x10
};

void sub_0000000143325900(Object_143325900_1*, void*);   // 0x0000000143325900
bool sub_00000001433410A0(void*);   // 0x00000001433410A0

// 0x0000000143302720
void sub_0000000143302720(Object_143302720* pArg1, void* func)
{
    int slotUpdated[2];
    __stosb((unsigned char*)slotUpdated, 0, 8);
    Object_143302720_1* it = (Object_143302720_1*)pArg1->pC00;
    for (; it != (void*)((Object_143302720_2*)pArg1->pC00 + pArg1->nC10); it = (Object_143302720_1*)(&it->n18))
    {
        Object_143302720_3* viewToSet = (Object_143302720_3*)it;
        if (sub_00000001433410A0(&viewToSet->n00))
        {
            sub_0000000143325900((Object_143325900_1*)(&func), &viewToSet->n00);
            slotUpdated[viewToSet->n10 >> 5] |= 1 << (viewToSet->n10 & 31);
        }
    }
    unsigned int i = 0;
    for (; i < pArg1->n1024; ++i)
    {
        unsigned int slot = pArg1->n1020 + i;
        if (sub_00000001433410A0(&pArg1->aC18[slot]) && !(slotUpdated[slot >> 5] & 1 << (slot & 31)))
        {
            sub_0000000143325900((Object_143325900_1*)(&func), &pArg1->aC18[slot]);
        }
    }
}
