// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B80A30;
struct Object_140B80A30_1;
struct Object_140B80A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B80A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B80A30_1* p10;                // 0x10
};


// 0x0000000140B80A30
void sub_0000000140B80A30(Object_140B80A30* ptVertex, int* pArg2, int* pArg3)
{
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(ptVertex);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT_TEXT(ptVertex->p10, "ptVertex->ptNext");
    *pArg2 = ptVertex->p10->n00 - ptVertex->n00;
    *pArg3 = ptVertex->p10->n04 - ptVertex->n04;
    if (*pArg2 < 0)
        *pArg2 = -1;
    else if (*pArg2 > 0)
        *pArg2 = 1;
    if (*pArg3 < 0)
    {
        *pArg3 = -1;
        return;
    }
    if (*pArg3 > 0)
        *pArg3 = 1;
}
