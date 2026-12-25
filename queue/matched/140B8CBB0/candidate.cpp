// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    LEVEL_ID_ACT5_BARRICADE_1 = 111,
};
struct Object_140B8CBB0;
struct Object_140B8CBB0_1;
struct Owner_1402BC040;
struct Object_140B8CBB0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B8CBB0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Owner_1402BC040
{
    char _unk0x00[0x18];
    Object_140B8CBB0* p18;                  // 0x18
    char _unk0x20[0x1D8];
    int eLevelId;                           // 0x1F8
};

void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B8CBB0
void Connect(unsigned char nArg1, Owner_1402BC040* ptDrlgLevel)
{
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptDrlgLevel);
#line 931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptDrlgLevel->eLevelId == LEVEL_ID_ACT5_BARRICADE_1);
    Object_140B8CBB0* ptLevelData = ptDrlgLevel->p18;
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptLevelData);
    int nLocal1 = 880;
    Object_140B8CBB0_1* ptPresetDef = (Object_140B8CBB0_1*)sub_00000001409AF930(nArg1, nLocal1);
#line 938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptPresetDef);
    int nLocal2 = ptPresetDef->n24 / 8;
    int nLocal3 = ptPresetDef->n28 / 8;
    int nLocal4 = ptLevelData->nB0 - nLocal2;
    int nLocal5 = ptLevelData->nB4 - nLocal3;
    sub_0000000140B629A0(nArg1, ptDrlgLevel, nLocal4, nLocal5, nLocal1, -1, false);
    sub_0000000140B629A0(nArg1, ptDrlgLevel, nLocal4, nLocal5 - 2, 896, -1, false);
}
