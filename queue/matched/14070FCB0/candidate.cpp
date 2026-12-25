// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct Object_14070FCB0;
struct UNIT;
struct Object_14070FCB0
{
    char _unk0x00[0x38];
    short n38;                              // 0x38
    short n3A;                              // 0x3A
};
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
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

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070FCB0
void sub_000000014070FCB0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_000000014060FFE0(pArg1, 5, 0);
    Object_14070FCB0* pLocal2 = (Object_14070FCB0*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->n3A < 0 || pLocal2->n3A >= DataTablesGetNumMissileStats(nLocal1))
        return;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = pLocal2->n3A;
    tLocal3.n3C = pLocal2->n38 >= 0 ? pLocal2->n38 : 0;
    tLocal3.n40 = 1;
    tLocal3.n68 = -1;
    sub_000000014061AB90(&tLocal3, 0);
}
