// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Buffer;
struct LootFilterString;
struct Object_1419E57E0;
struct Object_1419E57E0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403C2FA0(void*, void*, void*);   // 0x00000001403C2FA0

// 0x00000001419E57E0
void* sub_00000001419E57E0(void* pArg1, Object_1419E57E0* pArg2)
{
    int flags = pArg2->n78;
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)" | ", (unsigned long long)sub_0000000140335370(&nLocal3));
    if (flags & 1)
    {
        flags &= -2;
        sub_000000014033D8E0(&tLocal1, (void*)"CVar_Persist");
        sub_00000001403C2910(&tLocal1, &tLocal2);
    }
    if (flags & 2)
    {
        flags &= -3;
        sub_000000014033D8E0(&tLocal1, (void*)"CVar_ReadOnly");
        sub_00000001403C2910(&tLocal1, &tLocal2);
    }
    if (flags & 0x10000)
    {
        flags &= -65537;
        sub_000000014033D8E0(&tLocal1, (void*)"CVar_Modified");
        sub_00000001403C2910(&tLocal1, &tLocal2);
    }
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\CVar.cpp"
    D2_ASSERT(flags == 0);
    if (!sub_00000001403975D0(&tLocal1))
    {
        void* pLocal4 = sub_0000000140397710(&tLocal1);
        long long nLocal5 = (long long)sub_0000000140397710(&tLocal1);
        long long nLocal6 = nLocal5 - (long long)sub_000000014033EFC0(&tLocal2);
        sub_00000001403C2FA0(&tLocal1, (void*)nLocal6, pLocal4);
    }
    else
        sub_0000000140387B90(&tLocal1, (void*)"None");
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
