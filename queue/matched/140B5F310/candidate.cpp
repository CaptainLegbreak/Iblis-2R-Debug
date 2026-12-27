// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5F310;
struct Object_140B5F310_2;
struct Object_140B5F310_4;
struct Object_140B5F310_4
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140B5F310_4* p20;                // 0x20
};
struct Object_140B5F310_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B5F310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000140A2ACE0(void*);   // 0x0000000140A2ACE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
void* sub_0000000140B3D720(unsigned char, void*, int, void*, void*);   // 0x0000000140B3D720
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3DA00(unsigned char, void*, void*, void*, unsigned char);   // 0x0000000140B3DA00
void sub_0000000140B5F030(void*, void*, int);   // 0x0000000140B5F030
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5F310
void sub_0000000140B5F310(unsigned char nArg1, DRLG_LEVEL* pArg2, DRLG_ROOM* pArg3)
{
    Object_140B5F310* ptInfo = (*(Object_140B5F310 **)&pArg3->p48);
#line 2279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    Object_140B5F310_2* pLocal2 = (Object_140B5F310_2*)((unsigned char*)&pArg3->tCoords);
    void* pLocal3 = sub_0000000140B3D720(nArg1, pArg2, ptInfo->n00, pLocal2, (unsigned char*)&pArg2->tSeed);
    sub_0000000140B5F030(pArg2, pLocal3, ptInfo->n04);
    int nLocal4 = 12;
    int nLocal5 = pLocal2->n08 <= nLocal4 && pLocal2->n0C <= nLocal4 ? 1 : 0;
    void* pLocal6 = sub_0000000140B3DA00(nArg1, pArg2, pLocal3, nullptr, nLocal5 != 0 ? true : false);
    Object_140B5F310_4* pLocal7 = (*(Object_140B5F310_4 **)&pArg3->p00);
    while (pLocal7)
    {
        if (pLocal7->n10 == 1)
            sub_0000000140A2AFC0(pLocal6, pLocal7->p00, pLocal7->n08);
        pLocal7 = pLocal7->p20;
    }
    sub_0000000140A2ACE0(pArg3);
}
