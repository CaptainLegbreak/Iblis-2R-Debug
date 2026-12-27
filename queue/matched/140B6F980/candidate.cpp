// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B6F980;
struct Object_140B6F980_1;
struct Object_140B6F980_2;
struct Object_140B6F980_3;
struct Object_140B75670_1;
struct Object_140B6F980_3
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140B6F980_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140B6F980_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140B6F980
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
void* sub_0000000140B75670(Object_140B75670_1*);   // 0x0000000140B75670

// 0x0000000140B6F980
void sub_0000000140B6F980(Object_140B6F980* ptDrlgTiles, int nArg2)
{
    if (nArg2 == 0)
        return;
#line 1525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptDrlgTiles);
    Object_140B6F980_1* ptTiles = (Object_140B6F980_1*)(&ptDrlgTiles->n20);
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
    void* pLocal2 = &ptTiles->n40;
    sub_0000000140B4D7F0(pLocal2, (void*)((long long)sub_0000000140910C90(&ptTiles->n40) + (long long)nArg2));
    for (int nLocal3 = 0; nLocal3 < ptDrlgTiles->n18 - 1; ++nLocal3)
    {
        void* pLocal4 = &ptTiles->n40;
        void* pLocal5 = sub_0000000140B74880(pLocal4, (void*)(long long)(nLocal3 + 1));
        void* pLocal6 = &ptTiles->n40;
        ((Object_140B6F980_2*)sub_0000000140B74880(pLocal6, (void*)(long long)nLocal3))->p30 = pLocal5;
    }
    ((Object_140B6F980_3*)sub_0000000140B75670((Object_140B75670_1*)(&ptTiles->n40)))->p30 = nullptr;
}
