// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C07050;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x128];
    short wVersion;                     // 0x128
};
struct Object_140C07050
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                    // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x60];
    int nC0;                                // 0xC0
    char _unk0xC4[0xC];
};

void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330

// 0x0000000140C07050
void* sub_0000000140C07050(UNIT* pArg1, int nArg2, D2GameStrc* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11)
{
    if (nArg8 <= 0)
        nArg8 = 1;
    Object_140C07050 tLocal1;
    memset(&tLocal1, 0, 200);
    tLocal1.p00 = pArg1;
    tLocal1.p08 = nullptr;
    tLocal1.p10 = pArg3;
    tLocal1.n3A = pArg3->wVersion;
    tLocal1.n20 = nArg2;
    tLocal1.n24 = nArg4;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.p30 = nullptr;
    tLocal1.n38 = 1;
    tLocal1.n40 = nArg5;
    tLocal1.nC0 |= nArg6 != 0 ? 8 : 0;
    tLocal1.nC0 |= nArg7 != 0 ? 2 : 0;
    tLocal1.n58 = nArg10;
    tLocal1.n5C = nArg11;
    if (nArg8 == -1)
        tLocal1.n18 = sub_0000000140C09330(pArg1, 0);
    else
        tLocal1.n18 = nArg8;
    if (tLocal1.n18 <= 0)
        tLocal1.n18 = 1;
    UNIT* pLocal2 = (UNIT*)GAME_CreateItemEx(pArg3, &tLocal1, nArg9);
    if (pLocal2)
        ItemSetFlags(pLocal2, 16, 1);
    return pLocal2;
}
