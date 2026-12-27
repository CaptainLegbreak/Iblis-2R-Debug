// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B71FC0;
struct Object_140B71FC0_1;
struct Object_140B71FC0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B71FC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B71FC0_1* p08;                // 0x08
    Object_140B71FC0* p10;                  // 0x10
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B6FC50(unsigned char, void*, void*, int, int, void*, void*, int);   // 0x0000000140B6FC50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B6FF90(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B6FF90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B701A0(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B701A0
// iblis: differs the types here are placeholders, and the code is the same
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B714F0(unsigned char, void*, void*, void*, int);   // 0x0000000140B714F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B71F00(DRLG_ROOM*, int);   // 0x0000000140B71F00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B71FC0
void* sub_0000000140B71FC0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if ((nArg3 == 11 || nArg3 == 10) && !sub_0000000140A2B880((unsigned char*)&pArg2->tCoords, nArg5, nArg6))
        return nullptr;
    Object_140B71FC0* pLocal1 = *(*(Object_140B71FC0 ***)&pArg2->ptDrlgTiles);
    int nLocal2 = nArg3 == 0 ? 1 : 0;
    while (pLocal1 && (pLocal1->n00 != 0 && nLocal2 == 0 || pLocal1->n00 == 0 && nLocal2 != 0))
    {
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
        pLocal1 = (Object_140B71FC0*)sub_0000000140B71F00(pArg2, nLocal2);
    void* pLocal3 = FindHTile(pArg2, nArg3, pArg4);
    Object_140B71FC0_1* pLocal4 = nullptr;
    if (nArg3 == 0)
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FF90(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3);
    else if (nArg3 == 13)
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B701A0(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3);
    else
    {
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FC50(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3, nArg3);
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(pLocal4 != pLocal1->p08 && pLocal4->n28 != 3 ? 0 : 1, "(ptTile == ptSharedWall->ptTiles) || (ptTile->eTileType == BASE_ULCORNER_RIGHT)");
        pLocal4 = pLocal1->p08;
    }
    if (nArg3 == 11 || nArg3 == 10)
        sub_0000000140B714F0(nArg1, pArg2, pLocal4, pArg4, nArg3);
    return pLocal4;
}
