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

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014057C350
void sub_000000014057C350(UNIT* pArg1)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    UNIT* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (!pArg1)
        return;
    int nLocal4;
    switch (UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 462))
    {
    case 540:
        nLocal4 = 475;
        break;
    case 541:
        nLocal4 = 476;
        break;
    case 542:
        nLocal4 = 474;
        break;
    default:
        return;
    }
    pLocal2 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pArg1), 2, nLocal4);
    if (!pLocal2)
        return;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 0x420;
    tLocal1.n20 = 541;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = pArg1;
    tLocal1.n2C = UnitGetGameX(pLocal2);
    tLocal1.n30 = UnitGetGameY(pLocal2);
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    pLocal3 = sub_000000014061AB90(&tLocal1, 0);
}
