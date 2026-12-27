// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B6F670;
struct Object_140B6F670_1;
struct Object_140B6F670_2;
struct Object_140B6F670_3;
struct Object_140B6F670
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_140B6F670_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_140B6F670_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140B6F670_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
void sub_0000000140B756A0(void*);   // 0x0000000140B756A0

// 0x0000000140B6F670
void sub_0000000140B6F670(Object_140B6F670* pArg1)
{
    Object_140B6F670_1* ptDrlgTiles = (Object_140B6F670_1*)pArg1->p90;
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptDrlgTiles);
    Object_140B6F670_2* ptTiles = (Object_140B6F670_2*)(&ptDrlgTiles->n20);
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
    if (!ptDrlgTiles->n18)
    {
        sub_0000000140B756A0(&ptTiles->n40);
        return;
    }
    if (sub_0000000140910C90(&ptTiles->n40) <= (void*)(long long)ptDrlgTiles->n18)
    {
        return;
    }
    void* pLocal3 = &ptTiles->n40;
    sub_0000000140B4D7F0(pLocal3, (void*)(long long)ptDrlgTiles->n18);
    int nLocal4 = 0;
    for (; nLocal4 < ptDrlgTiles->n18 - 1; ++nLocal4)
    {
        void* pLocal5 = &ptTiles->n40;
        void* pLocal6 = sub_0000000140B74880(pLocal5, (void*)(long long)(nLocal4 + 1));
        void* pLocal7 = &ptTiles->n40;
        ((Object_140B6F670_3*)sub_0000000140B74880(pLocal7, (void*)(long long)nLocal4))->p30 = pLocal6;
    }
    void* pLocal8 = &ptTiles->n40;
    ((Object_140B6F670_3*)sub_0000000140B74880(pLocal8, (void*)(long long)nLocal4))->p30 = 0;
}
