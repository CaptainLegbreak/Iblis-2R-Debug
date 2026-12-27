// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140C44550;
struct Object_140C44550_1;
struct Object_140C44550_2;
struct Object_140C44550_3;
struct UNIT;
struct Object_140C44550_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140C44550_2
{
    char _unk0x00[0xA0];
};
struct Object_140C44550_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C44550
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x2C];
};

void sub_0000000140BEEC60(void*, void*, void*, void*);   // 0x0000000140BEEC60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C02FD0(void*, void*);   // 0x0000000140C02FD0
void* sub_0000000140C04E90(void*);   // 0x0000000140C04E90
void* sub_0000000140C50670(void*);   // 0x0000000140C50670
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C506F0(void*);   // 0x0000000140C506F0
void sub_0000000140C50E30(void*);   // 0x0000000140C50E30
void sub_0000000140C50E60(void*);   // 0x0000000140C50E60
bool sub_0000000140C543E0(void*);   // 0x0000000140C543E0

// 0x0000000140C44550
void* sub_0000000140C44550(void* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4, long long* pArg5)
{
    UNIT* pLocal1 = pArg4 ? pArg4 : pArg2;
    Object_140C44550 tLocal2;
    sub_0000000140C50670(&tLocal2);
    if (pArg5)
        tLocal2.n00 = *pArg5;
    else
    {
        Object_140C44550_1 tLocal3;
        tLocal3.n00 = UnitGetGameX(pLocal1);
        tLocal3.n04 = UnitGetGameY(pLocal1);
        tLocal2.n00 = *(long long*)&tLocal3;
    }
    tLocal2.n08 = nArg3;
    tLocal2.n10 = 2;
    Object_140C44550_2 tLocal4;
    sub_0000000140C506F0(&tLocal4);
    sub_0000000140BEEC60(pArg1, pLocal1, &tLocal2, &tLocal4);
    void* pLocal5 = nullptr;
    if (!sub_0000000140C543E0(&tLocal4))
    {
        if (pArg4)
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, nullptr);
        else if (sub_0000000140C04E90(&tLocal4) > (void*)1 && ((Object_140C44550_3*)sub_0000000140C02FD0(&tLocal4, nullptr))->n08 == 0)
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, (void*)1);
        else
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, nullptr);
    }
    void* pLocal6 = pLocal5;
    sub_0000000140C50E60(&tLocal4);
    sub_0000000140C50E30(&tLocal2);
    return pLocal6;
}
