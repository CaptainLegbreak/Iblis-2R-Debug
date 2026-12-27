// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B50F60_1;
struct Object_140B50F60_2;
struct Object_140B50F60_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B50F60_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* sub_00000001409105C0(void*);   // 0x00000001409105C0
void sub_0000000140B512E0(unsigned char, void*, int, void*, int, void*, int);   // 0x0000000140B512E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B50F60
void sub_0000000140B50F60(unsigned char nArg1, DRLG_ROOM* ptRoom, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, void* pArg8)
{
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT_TEXT(*(Object_140B50F60_1 **)&ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    Object_140B50F60_1* pLocal1 = (*(Object_140B50F60_1 **)&ptRoom->ptDrlgTiles);
    Object_140B50F60_2* pLocal2 = (Object_140B50F60_2*)(&pLocal1->n20);
    int nLocal3 = pLocal1->n10;
    void* pLocal4 = sub_00000001409105C0(&pLocal2->n00);
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal4, nLocal3, pArg4, nArg5);
    int nLocal5 = pLocal1->n14;
    void* pLocal6 = sub_00000001409105C0(&pLocal2->n20);
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal6, nLocal5, pArg6, nArg7);
    int nLocal7 = pLocal1->n18;
    void* pLocal8 = sub_00000001409105C0(&pLocal2->n40);
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal8, nLocal7, pArg8, 1);
}
