// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_143EB58F0;
struct Object_143EB58F0_1;
struct Object_143EB58F0_2;
struct Object_143EB58F0_2
{
    char _unk0x00[0x4];
};
struct Object_143EB58F0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    char _unk0x18[0xC];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    Object_143EB58F0_2 t34;                 // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x18];
    unsigned char n51;                      // 0x51
    char _unk0x52[0xE];
    Object_143EB58F0_1* p60;                // 0x60
};
struct Object_143EB58F0
{
    char _unk0x00[0x4];
    Object_143EB58F0_2 t04;                 // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143EB58F0_1* p10;                // 0x10
};

void* sub_0000000143EB6FA0();   // 0x0000000143EB6FA0

// 0x0000000143EB58F0
void* sub_0000000143EB58F0(Object_143EB58F0* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9)
{
    Object_143EB58F0* ptList = pArg1;
    Object_143EB58F0_1* hTileAdd = nullptr;
    Object_143EB58F0_1* pLocal1 = nullptr;
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptList);
    hTileAdd = (Object_143EB58F0_1*)sub_0000000143EB6FA0();
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(hTileAdd);
    pLocal1 = hTileAdd;
    pLocal1->p60 = ptList->p10;
    ptList->p10 = pLocal1;
    ++ptList->n08;
    pLocal1->n16 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n24 = nArg4;
    pLocal1->n28 = nArg5;
    pLocal1->n2C = nArg6;
    pLocal1->n30 = nArg7;
    pLocal1->n10 = nArg8;
    pLocal1->t34 = ptList->t04;
    pLocal1->n51 = 2;
    memcpy(&pLocal1->n38, pArg9, 25);
    return hTileAdd;
}
