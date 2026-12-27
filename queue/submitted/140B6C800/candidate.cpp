// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B6C800_1;
struct Object_140B6C800_1
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void DRLGOUTPLACE_SetOverlapWarps(unsigned char, DRLG*, int, int);   // 0x0000000140B69A00
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_AddLevelOrths(unsigned char, DRLG*, int, int);   // 0x0000000140B69C20
// iblis: differs the types here are placeholders, and the code is the same
void* DRLG_GenerateJungles(unsigned char, void*);   // 0x0000000140B69FD0
// iblis: differs the types here are placeholders, and the code is the same
void* DRLGOUTPLACE_PlaceKurastLevels(unsigned char, void*);   // 0x0000000140B6C640
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B6C800
void DRLGOUTPLACE_CreateAct3LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLG_LEVEL* ptDrlgLevel = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pArg2, 75);
    Object_140B6C800_1* ptLevelDef = (Object_140B6C800_1*)sub_00000001409AF830(nArg1, 75);
#line 2810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(ptLevelDef);
    ptDrlgLevel->tCoords.nBackCornerTileX = ptLevelDef->n24;
    ptDrlgLevel->tCoords.nBackCornerTileY = ptLevelDef->n28;
    ptDrlgLevel->tCoords.nSizeTileX = ptLevelDef->an0C[(unsigned long long)(unsigned int)pArg2->n850];
    ptDrlgLevel->tCoords.nSizeTileY = ptLevelDef->an18[(unsigned long long)(unsigned int)pArg2->n850];
    ptDrlgLevel = (DRLG_LEVEL*)DRLG_GenerateJungles(nArg1, ptDrlgLevel);
    ptDrlgLevel = (DRLG_LEVEL*)DRLGOUTPLACE_PlaceKurastLevels(nArg1, ptDrlgLevel);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 75, 83);
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 75, 83);
}
