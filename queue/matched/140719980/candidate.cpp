// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct Object_14057F5D0;
struct Record_1400C5F30;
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
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x24];
    short an166[1];                         // 0x166
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30

// 0x0000000140719980
int sub_0000000140719980(int nArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    if (nArg1 != 0)
        return 0;
    if (!pArg2 || !pArg3)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg3);
    if (!pLocal1)
        return 0;
    if (!sub_000000014039F820(pArg2, pLocal1, -1))
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg2);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(ver, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 844)));
    if (!(pLocal2->an24[1] & gdwBitMasks[1]))
        return 0;
    int nLocal3 = nArg5;
    int nLocal4 = nArg6;
    int nLocal5 = nArg7;
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nLocal3);
    if (!pLocal6)
        return 0;
    int nMissile = pLocal6->an140[0];
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 32;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = nLocal3;
    tLocal7.n40 = nLocal4;
    tLocal7.n20 = nMissile;
    tLocal7.n68 = nLocal5;
    tLocal7.n2C = UnitGetGameX(pLocal1);
    tLocal7.n30 = UnitGetGameY(pLocal1);
    sub_000000014061AB90(&tLocal7, 0);
    if (pLocal6->an166[0] >= 0 && pLocal6->an166[0] < DataTablesGetNumOverlays(ver))
        sub_000000014053BCA0(pArg2, pLocal6->an166[0], 2, 0, 0, 0, 0);
    return 1;
}
