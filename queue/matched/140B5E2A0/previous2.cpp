// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"

struct D2SeedStrc;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E2A0_1;
struct Object_140B5E2A0_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA820[];   // 0x0000000145CFA820
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5E2A0
void DRLGMAZE_PlaceAct5BaalStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 4);
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E2A0_1*)g_0000000145CFA820)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 129)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E2A0_1*)g_0000000145CFA820 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}
