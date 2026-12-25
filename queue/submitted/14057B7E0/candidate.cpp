// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct ROOM;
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
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014057B7E0
void sub_000000014057B7E0(UNIT* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pArg1), 2, 386);
    if (pLocal1)
        sub_0000000140486770(0x124F, 0, 350, 0, 0, 0, 0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pLocal1)
    {
        nLocal2 = UNITS_GetXPosition(pLocal1);
        nLocal3 = UNITS_GetYPosition(pLocal1);
    }
    else
    {
        nLocal2 = UNITS_GetXPosition(pArg1) - 15;
        nLocal3 = UNITS_GetYPosition(pArg1) - 15;
    }
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 0x420;
    tLocal4.n20 = 368;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n2C = nLocal2;
    tLocal4.n30 = nLocal3;
    tLocal4.n40 = 1;
    tLocal4.n68 = -1;
    sub_000000014061AB90(&tLocal4, 0);
}
