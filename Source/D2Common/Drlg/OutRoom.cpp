// Source/D2Common/Drlg/OutRoom.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include <intrin.h>
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"


struct Allocator;
struct Container;
struct HeapInit_14075F1C0;
struct IAllocator_415AEB00;
struct Object_140B75830;
struct Object_140B7F480_1;
struct Object_140B7F480_2;
struct Object_140B7F480_3;
struct Object_140B7F480_5;
struct Object_140B7F480_6;
struct Object_140B7F950;
struct Object_140B7F950_1;
struct Object_140B7F950_2;
struct Object_140B7FC90;
struct Object_140B7FCC0_2;
struct Object_140B7FCC0_3;
struct Object_140B80270;
struct Object_140B81950;
struct Object_140B82960;
struct Owner;
struct Tail;


struct Allocator{virtual void S0();virtual void S1();virtual void S2();virtual void S3();virtual void Free(void*);};
struct Container
{
    char p[0x18];
    unsigned long long count;
    void* data;
    void Clear();   // 0x0000000140B836D0
};
struct Object_140B7F480_1
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
    char _unk0x1E4[0x14];
    int n1F8;                           // 0x1F8
};
struct Object_140B7F480_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
};
struct Object_140B7F480_3
{
    void* p00;                          // 0x00
    void* a08[4];
    void* a28[4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* _unk0x68[1];
};
struct Object_140B7F480_5
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_140B7F480_6
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_140B7F950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};
struct Object_140B7F950_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B7F950_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B7FC90
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_140B7FCC0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    char _unk0xB8[0xC];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
};
struct Object_140B7FCC0_3
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140B80270
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Owner{Container a,b,c,d;char tail[8];};




static void sub_0000000140B7FE90(Owner* owner);

extern "C" void* memset(void*, int, unsigned long long);
HeapInit_14075F1C0* sub_000000014075F1C0();
extern IAllocator_415AEB00 allocator;

// 0x0000000140B7F3A0
void sub_0000000140B7F3A0(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B4B790(sub_0000000140A2E750());
    DRLG_ROOM* pLocal2 = pArg1;
    sub_0000000140B4B610(pLocal1, &pLocal2);
    Owner* pLocal3 = (*(Owner **)&pArg1->p48);
    if (!pLocal3)
        return;
    Owner* ptPreTile = pLocal3;
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptPreTile);
    sub_0000000140B7FE90(ptPreTile);
    void* pLocal5 = sub_0000000141A00380();
    sub_0000000140B80220(pLocal5, pLocal3);
    (*(Owner **)&pArg1->p48) = nullptr;
}

// 0x0000000140B7F480
void sub_0000000140B7F480(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    Object_140B7F480_1* pLocal1 = (Object_140B7F480_1*)pArg2->ptDrlgLevel;
    int nLocal2 = pLocal1->n1F8;
    unsigned char nLocal3 = DrlgGetActNum(nArg1, nLocal2);
    Object_140B7F480_6* pLocal4 = (Object_140B7F480_6*)pArg2->p48;
    Object_140B7F480_2* pLocal5 = (Object_140B7F480_2*)pLocal4;
    Object_140B7F480_5* pLocal6 = (Object_140B7F480_5*)DATATBLS_GetLevelDefRecord(nArg1, nLocal2);
    int nLocal7 = pArg2->tCoords.nSizeTileX + 1;
    int nLocal8 = pArg2->tCoords.nSizeTileY + 1;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = (unsigned int)(pArg2->dwFlags & 0x30000) >> 16;
    int nLocal12 = (unsigned int)(pArg2->dwFlags & 0xF000) >> 12;
    int nLocal13 = 0;
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n00), nLocal7, nLocal8);
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n28), nLocal7, nLocal8);
    sub_0000000140B82960((Object_140B82960*)(&pLocal5->n50), nLocal7, nLocal8);
    nLocal10 = 0;
    for (; nLocal10 < 8; ++nLocal10)
    {
        nLocal9 = 0;
        for (; nLocal9 < 8; ++nLocal9)
        {
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal5->n50), nLocal9, nLocal10, (void*)262146, 3);
        }
    }
    if (!nLocal3)
    {
        sub_0000000140B8DBC0(pLocal1, pArg2);
    }
    sub_0000000140B6F4B0(pArg2);
    Object_140B7F480_3 tLocal14;
    memset(&tLocal14, 0, 104);
    tLocal14.p00 = pArg2;
    tLocal14.a08[0] = &pLocal5->n00;
    tLocal14.a28[0] = &pLocal5->n28;
    tLocal14.p48 = &pLocal5->n50;
    tLocal14.p50 = 0;
    tLocal14.n58 = 1;
    if (nLocal11)
    {
        tLocal14.n5C = pLocal6->n40;
        tLocal14.n60 = 0;
        tLocal14.n64 = nLocal11;
        sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    }
    if (nLocal12)
    {
        tLocal14.n5C = pLocal6->n44;
        tLocal14.n60 = 0;
        tLocal14.n64 = nLocal12;
        sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    }
    tLocal14.n5C = pLocal4->nC4;
    tLocal14.n60 = pLocal4->nC8;
    tLocal14.n64 = pLocal4->nCC;
    sub_0000000140B75830(nArg1, (Object_140B75830*)(&tLocal14));
    switch (pLocal1->n1E0)
    {
    case 16:
    {
        nLocal13 = 256;
        break;
    }
    case 21:
    {
        nLocal13 = 0x120000;
        break;
    }
    case 22:
    {
        nLocal13 = 0x100000;
        break;
    }
    case 27:
    {
        nLocal13 = 0xA00000;
        break;
    }
    case 28:
    {
        nLocal13 = 0x1600000;
        break;
    }
    case 31:
    {
        nLocal13 = pLocal1->n1F8 == 117 ? 0x600000 : 0;
    }
    }
    nLocal10 = 0;
    for (; nLocal10 < nLocal8; ++nLocal10)
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal7; ++nLocal9)
        {
            void* pLocal15 = GridGetVal((D2DrlgGridStrc*)(&pLocal5->n50), nLocal9, nLocal10);
            void* pLocal16 = pLocal15;
            if (!((long long)pLocal16 & 0x3F0FF80))
            {
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal5->n50), nLocal9, nLocal10, (void*)(long long)nLocal13, 0);
            }
        }
    }
    sub_0000000140B81950((Object_140B81950*)(&pLocal5->n28), (void*)4, 0);
    sub_0000000140B81950((Object_140B81950*)(&pLocal5->n50), (void*)4, 0);
}

// 0x0000000140B7F950
void sub_0000000140B7F950(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_0000000140B6F4B0(ptRoom);
    Object_140B7F950* ptOutdoor = (*(Object_140B7F950 **)&ptRoom->p48);
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptOutdoor);
    Object_140B7F950* pLocal2 = ptOutdoor;
    sub_0000000140B6F0C0(ptRoom, &pLocal2->n28, &pLocal2->n00, 0, 0);
    sub_0000000140B6EE30(ptRoom, &pLocal2->n28, 0, 0, 0);
    sub_0000000140B6EE30(ptRoom, &pLocal2->n50, 0, 0, 0);
    sub_0000000140B6F540(ptRoom);
    sub_0000000140B6F300(nArg1, ptRoom, &pLocal2->n28, &pLocal2->n00, 0, 0, 0);
    sub_0000000140B6F300(nArg1, ptRoom, &pLocal2->n50, nullptr, 0, 0, 0);
    Object_140B7F950_1* pLocal3 = (*(Object_140B7F950_1 **)&ptRoom->ptDrlgTiles);
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT_TEXT(pLocal3, "ptDrlgTiles");
    Object_140B7F950_2* pLocal4 = (Object_140B7F950_2*)(&pLocal3->n20);
    Object_140B7F950_2* pLocal5 = pLocal4;
    sub_0000000140B4D7F0(pLocal5, (void*)(long long)pLocal3->n10);
    void* pLocal6 = &pLocal4->n20;
    sub_0000000140B4D7F0(pLocal6, (void*)(long long)pLocal3->n14);
    void* pLocal7 = &pLocal4->n40;
    sub_0000000140B4D7F0(pLocal7, (void*)(long long)pLocal3->n18);
    sub_0000000140B4DF60(ptRoom);
}

// 0x0000000140B7FC00
void sub_0000000140B7FC00(DRLG_ROOM* pArg1)
{
    Owner* pLocal1 = (*(Owner **)&pArg1->p48);
    if (!pLocal1)
        return;
    Owner* ptPreTile = pLocal1;
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptPreTile);
    sub_0000000140B7FE90(ptPreTile);
}

// 0x0000000140B7FC90
int sub_0000000140B7FC90(DRLG_ROOM* pArg1)
{
    Object_140B7FC90* pLocal1 = (*(Object_140B7FC90 **)&pArg1->p48);
    return pLocal1->nA8 & 0x80;
}

// 0x0000000140B7FCC0
void* sub_0000000140B7FCC0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, long long nArg7, void* pArg8, void* pArg9, int nArg10)
{
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_0000000140A2AAD0(pArg2, 1);
    pLocal1->tCoords.nBackCornerTileX = nArg3;
    pLocal1->tCoords.nBackCornerTileY = nArg4;
    pLocal1->tCoords.nSizeTileX = nArg5;
    pLocal1->tCoords.nSizeTileY = nArg6;
    sub_0000000140A2B7F0(pArg2, pLocal1);
    (*(unsigned int*)&pLocal1->dwFlags) |= nArg7 | 0x80000;
    pLocal1->n88 = nArg10;
    Object_140B7FCC0_2* ptOutdoor = (*(Object_140B7FCC0_2 **)&pLocal1->p48);
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptOutdoor);
    ptOutdoor->nA8 = ((int(*)(void*))sub_00000001403D26B0)(pArg8);
    ptOutdoor->pB0 = pArg9;
    Object_140B7FCC0_3* pLocal3 = (Object_140B7FCC0_3*)DATATBLS_GetLevelDefRecord(nArg1, pArg2->eLevelId);
    ptOutdoor->nC4 = pLocal3->n38;
    ptOutdoor->nC8 = pLocal3->n3C;
    ptOutdoor->nCC = sub_0000000140B75910(nArg1, pLocal1, pLocal3->n38, pLocal3->n3C);
    void* pLocal4 = sub_0000000140B4B770(sub_0000000140A2E750());
    DRLG_ROOM* pLocal5 = pLocal1;
    sub_0000000140B4B610(pLocal4, &pLocal5);
    return pLocal1;
}

// 0x0000000140B7FE90
static void sub_0000000140B7FE90(Owner* owner)
{
    owner->a.Clear();
    owner->b.Clear();
    owner->c.Clear();
    owner->d.Clear();
    sub_0000000140B807F0((Object_140B807F0**)((Tail*)owner->tail));
}

// 0x0000000140B80270
void* sub_0000000140B80270(void* pArg1)
{
    Object_140B80270* pLocal1 = (Object_140B80270*)sub_0000000141A00430();
    void* pLocal2 = operator new(208, pLocal1->Slot1(208, 16));
    __stosb((unsigned char*)pLocal2, 0, 208);
    void* pLocal3 = sub_0000000140B80370(pLocal2);
    return pLocal3;
}

