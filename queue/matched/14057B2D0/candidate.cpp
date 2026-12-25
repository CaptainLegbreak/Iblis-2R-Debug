// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0

// 0x000000014057B2D0
void sub_000000014057B2D0(void* pArg1)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n20 = 284;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = pArg1;
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    void* pLocal2 = sub_000000014061AB90(&tLocal1, 0);
    if (pLocal2)
        sub_0000000140AF1BA0(pLocal2, 50);
    memset(&tLocal1, 0, 152);
    tLocal1.n20 = 296;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = pArg1;
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    sub_000000014061AB90(&tLocal1, 0);
    tLocal1.n20 = 293;
    sub_000000014061AB90(&tLocal1, 0);
}
