// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B70E20;
struct Object_140B71160_1;
struct Object_140B6FC50_1;
struct Object_140B6FC50_2;
struct Object_140B6FC50_3;
struct Object_140B6FC50_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
};
struct Object_140B6FC50_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140B6FC50_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70E20(unsigned char, void*, Object_140B70E20*, long long, int, int, int);   // 0x0000000140B70E20
void sub_0000000140B71160(DRLG_ROOM*, Object_140B71160_1*, int, int);   // 0x0000000140B71160
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880

// 0x0000000140B6FC50
void* sub_0000000140B6FC50(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B6FC50_3* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8)
{
    Object_140B6FC50_1* pLocal1 = (Object_140B6FC50_1*)pArg2->ptDrlgTiles;
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1, "ptDrlgTiles");
    void* ptTiles = &pLocal1->n20;
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTiles);
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((void*)(long long)pLocal1->n10 < sub_0000000140910C90(ptTiles), "size_t(ptDrlgTiles->nWallTilesCurr) < ptTiles->tWallTiles.size()");
    void* pLocal3 = ptTiles;
    Object_140B6FC50_2* pLocal4 = (Object_140B6FC50_2*)sub_0000000140B74880(pLocal3, (void*)(long long)pLocal1->n10);
    if (pArg3)
    {
        pLocal4->p30 = pArg3->p00;
        pArg3->p00 = pLocal4;
    }
    else
    {
        pLocal4->p30 = 0;
    }
    ++pLocal1->n10;
    sub_0000000140B71160((DRLG_ROOM*)pArg2, (Object_140B71160_1*)pLocal4, nArg4, nArg5);
    pLocal4->p20 = pArg7;
    pLocal4->n28 = nArg8;
    pLocal4->n18 = 0;
    pLocal4->n38 = 0;
    pLocal4->n3D = 255;
    pLocal4->n3E = 255;
    pLocal4->n3C = 255;
    sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal4, (long long)pArg6, nArg8, nArg4, nArg5);
    if (nArg8 == 3)
    {
        pArg7 = FindHTile(pArg2, 4, pArg6);
        void* pLocal5 = sub_0000000140B6FC50(nArg1, pArg2, pArg3, nArg4, nArg5, pArg6, pArg7, 4);
        sub_0000000140B70E20(nArg1, pArg2, (Object_140B70E20*)pLocal5, (long long)pArg6, 4, nArg4, nArg5);
    }
    return pLocal4;
}
