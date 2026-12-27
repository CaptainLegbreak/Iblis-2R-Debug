// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

extern char g_0000000149970410[];   // 0x0000000149970410
void MISSILE_SpawnMissilesInRange(void*, void*, int, int, int, int);   // 0x000000014061D120
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0

// 0x0000000140629890
int sub_0000000140629890(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if ((unsigned short)sub_0000000140A355A0(pLocal3, nLocal2, nLocal1, 3, 1))
        return 1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal5 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal4, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x11CF)));
    if (!pLocal5)
        return 1;
    MISSILE_SpawnMissilesInRange(pArg1, g_0000000149970410, 3, pLocal5->an5C[0], 25, 75);
    return 1;
}
