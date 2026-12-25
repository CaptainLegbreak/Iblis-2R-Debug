// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140C3CF80;
struct Object_140C3CF80_1;
struct UNIT;
struct Object_140C3CF80_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140C3CF80* p18;                  // 0x18
};
struct Object_140C3CF80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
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
    char _unk0x6C[0x34];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3CF80
int sub_0000000140C3CF80(Object_140C3CF80_1* pArg1, UNIT* pArg2)
{
    Object_140C3CF80* pLocal1 = pArg1->p18;
    if (pArg1->n10 >= pLocal1->n1C)
        return 0;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 32;
    tLocal2.p08 = pLocal1->p00;
    tLocal2.p10 = pLocal1->p08;
    tLocal2.n3C = pLocal1->n10;
    tLocal2.n40 = pLocal1->n14;
    tLocal2.n68 = pLocal1->n18;
    tLocal2.n20 = pLocal1->n20;
    tLocal2.n2C = UNITS_GetXPosition(pArg2);
    tLocal2.n30 = UNITS_GetYPosition(pArg2);
    sub_0000000140DDB8E0(pArg1->p00, (MissileParams*)(&tLocal2));
    return 1;
}
