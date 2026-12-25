// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20

// 0x000000014062BFC0
int sub_000000014062BFC0(UNIT* pArg1, void* pArg2)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    void* pLocal2 = sub_000000014039A770(pArg1);
    if (pLocal2)
    {
        memset(&tLocal1, 0, 152);
        tLocal1.p08 = pLocal2;
        tLocal1.p10 = pArg1;
        tLocal1.n20 = 375;
        tLocal1.n3C = sub_0000000140AF0260(pArg1);
        tLocal1.n40 = sub_0000000140AF0030(pArg1);
        tLocal1.n68 = GetUnitCastId(pArg1);
        void* pLocal3 = sub_000000014061AB90(&tLocal1, 0);
        if (pLocal3)
            sub_0000000140AF1B20(pLocal3, sub_0000000140AF1AE0(pArg1));
    }
    return 1;
}
