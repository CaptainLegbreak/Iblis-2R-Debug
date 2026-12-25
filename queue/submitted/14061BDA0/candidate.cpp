// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0xC];
    int n78;                                // 0x78
    char _unk0x7C[0x24];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014061BDA0
void* sub_000000014061BDA0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (!pArg1)
        return nullptr;
    UNIT* pLocal1 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal1)
            return nullptr;
    }
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 32;
    tLocal2.p08 = pLocal1;
    tLocal2.p10 = pArg1;
    tLocal2.n2C = nArg3;
    tLocal2.n30 = nArg4;
    tLocal2.n3C = nArg5;
    tLocal2.n40 = nArg6;
    tLocal2.n68 = nArg7;
    tLocal2.n20 = nArg2;
    tLocal2.n78 = nArg9;
    return sub_000000014061AB90(&tLocal2, nArg8);
}
