// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0xC];
    int n78;                                // 0x78
    char _unk0x7C[0x24];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90

// 0x000000014061BCA0
void* sub_000000014061BCA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    if (!pArg1)
        return nullptr;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg1;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    tLocal1.n20 = nArg2;
    tLocal1.n78 = nArg9;
    return sub_000000014061AB90(&tLocal1, nArg8);
}
