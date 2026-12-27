// Source/D2Common/Drlg/Activate.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"


struct D2Record14143B310Strc;
struct Object_1409AC930;
struct Object_1409ACD20;
struct Object_1409ACD20_1;
struct Object_1409ACE90;
struct Object_1409ACE90_1;
struct Object_1409AD030;
struct Object_1409AD080_2;
struct Object_1409AD350;
struct Object_1409AD350_1;
struct Object_1409AD7F0_1;
struct Object_1409AD9E0_2;
struct Object_1409AD9E0_3;
struct Object_1409AD9E0_4;
struct Object_1409AD9E0_5;
struct Object_1409ADF60;
struct Object_1409AE190;


typedef void (*Fn_1409ADBD0)(bool, void*);
typedef void (*Fn_1409AE020)(bool, void*);
struct D2Record14143B310Strc
{
    unsigned char pad0x00[0x78];        // 0x00
    unsigned char nField;               // 0x78
};
struct Object_1409AC930
{
    void* _unk0x00[2];
};
struct Object_1409ACD20
{
    char _unk0x00[0x98];
    Object_1409ACD20_1* p98;                // 0x98
};
struct Object_1409ACD20_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409ACE90
{
    char _unk0x00[0x98];
    Object_1409ACE90_1* p98;                // 0x98
};
struct Object_1409ACE90_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409AD030
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_1409AD080_2
{
    char _unk0x00[0x50];
    Object_1409AD080_2* p50;                // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                      // 0x78
};
struct Object_1409AD350_1
{
    char _unk0x00[0x40];
    Object_1409AD350_1* p40;                // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x13F];
    Object_1409AD350_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x8];
};
struct Object_1409AD350
{
    char _unk0x00[0x130];
    Object_1409AD350_1 at130[1];            // 0x130
};
struct Object_1409AD7F0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x114];
    unsigned char n124;                     // 0x124
};
struct Object_1409AD9E0_3
{
    void* _unk0x00[57];
};
struct Object_1409AD9E0_2
{
    char _unk0x00[0x130];
    Object_1409AD9E0_3 a130[1];
};
struct Object_1409AD9E0_4
{
    char _unk0x00[0x1B8];
    Object_1409AD9E0_5* p1B8;           // 0x1B8
};
struct Object_1409AD9E0_5
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1409ADF60
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x4E];
    unsigned char n78;                      // 0x78
};

extern char g_0000000145CCB570[];   // 0x0000000145CCB570
extern Fn_1409ADBD0 g_0000000149996A20[];   // 0x0000000149996A20
// iblis: differs this file reads it as another type
extern Fn_1409AE020 g_0000000149996A40[];   // 0x0000000149996A40
// iblis: differs this file reads it as another type
extern int g_0000000149E90FC8;   // 0x0000000149E90FC8
extern int g_0000000149E90FCC;   // 0x0000000149E90FCC
extern int g_0000000149E90FD0;   // 0x0000000149E90FD0
extern int g_0000000149E90FD4;   // 0x0000000149E90FD4



static void sub_00000001409AD530(unsigned char nArg1, DRLG_ROOM* pArg2);
void sub_00000001409AD5C0(unsigned char nArg1, DRLG_ROOM* pArg2);
void sub_00000001409AD630(unsigned char nArg1, DRLG_ROOM* pArg2);
void sub_00000001409AD6B0(unsigned char nArg1, void* pArg2);
void sub_00000001409AD740(unsigned char nArg1, DRLG_ROOM* pArg2);
static void sub_00000001409AD7B0(DRLG* pArg1);
static void sub_00000001409AD7F0(unsigned char nArg1, DRLG_ROOM* pArg2);
static void sub_00000001409AD910(DRLG_ROOM* ptRoom);
static void sub_00000001409AD9E0(DRLG_ROOM* ptRoom, unsigned char nArg2);
void sub_00000001409ADAF0(unsigned char nArg1, void* pArg2);
static void sub_00000001409ADB20(unsigned char nArg1, void* pArg2);
static void sub_00000001409ADB50(unsigned char nArg1, DRLG_ROOM* pArg2);
static void sub_00000001409ADBA0(unsigned char nArg1, void* pArg2);
static void sub_00000001409ADBD0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3);
static void sub_00000001409ADD00(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3);
static void sub_00000001409ADEA0(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3);
static void sub_00000001409ADF60(void* pArg1);
static void sub_00000001409AE020(unsigned char nArg1, void* pArg2, unsigned char nArg3);
static void sub_00000001409AE0B0(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3);
static void sub_00000001409AE190(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3);
static DRLG_ROOM* sub_00000001409AE260(DRLG* ptDrlg, unsigned char nArg2);
static void sub_00000001409AE2C0(DRLG* pArg1);
static int sub_00000001409AE380(int nArg1);


// 0x00000001409AC930
void DrlgTilingUpdate(unsigned char nArg1, DRLG* pArg2)
{
    Object_1409AC930 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145CCB570, 1);
    DRLG* ptDrlg = pArg2;
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
#line 726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(DrlgTestClient(ptDrlg), "DrlgTestClient(ptDrlg)");
    sub_00000001409AE2C0(ptDrlg);
    if (ptDrlg->n124 > 1)
    {
        ptDrlg->n124 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    --ptDrlg->n864;
    if (ptDrlg->n864 > 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_00000001409AD7B0(ptDrlg);
    if (!ptDrlg->p868 || ptDrlg->p868->bZoneCurr != 2)
        ptDrlg->p868 = ptDrlg->at130[2].p40;
    DRLG_ROOM* pLocal3 = ptDrlg->p868;
    if (!pLocal3)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    DRLG_ROOM* pLocal4 = pLocal3;
    do
    {
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_HALT_ASSERT_TEXT(pLocal4->bZoneCurr == 2, "ptRoomCurr->bZoneCurr == 2");
        if (!(pLocal4->dwFlags & 0x100000) && pLocal4 != &ptDrlg->at130[2] && !pLocal4->hRoom)
            sub_00000001409AD7F0(nArg1, pLocal4);
        pLocal4 = pLocal4->p40;
    } while (pLocal4 != pLocal3 && ptDrlg->n124 < 1);
    ptDrlg->n124 = 0;
    ptDrlg->p868 = pLocal4;
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001409ACBE0
void sub_00000001409ACBE0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    if (pLocal1 == pLocal2)
        return;
    if (pLocal2)
        sub_00000001409ADEA0(nArg1, (DRLG_ROOM*)pLocal2, 0);
    if (pLocal1)
        sub_00000001409AE190(nArg1, (DRLG_ROOM*)pLocal1, 0);
}

// 0x00000001409ACC60
int sub_00000001409ACC60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    void* ptDrlg = pArg2;
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* pLocal2 = sub_00000001409A70A0(nArg1, nArg3, nArg4, ptDrlg, nullptr, nullptr);
    if (pLocal2)
        return ((int(*)(unsigned char, void*))sub_00000001409AD400)(nArg1, pLocal2);
    else
        return 0;
}

// 0x00000001409ACD20
void sub_00000001409ACD20(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACD20* pArg6)
{
    void* ptDrlg = pArg2;
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* pLocal2 = DRLG_GetLevel(nArg1, (DRLG*)ptDrlg, nArg3);
    Object_1409ACD20* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    DRLG_ROOM* ptRoom = (DRLG_ROOM*)sub_00000001409A70A0(nArg1, nArg4, nArg5, ptDrlg, (Object_1409A70A0*)pLocal3, (DRLG_LEVEL*)pLocal2);
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->an28[1])
        return;
    sub_00000001409ADEA0(nArg1, ptRoom, 1);
}

// 0x00000001409ACE90
void sub_00000001409ACE90(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACE90* pArg6)
{
    void* ptDrlg = pArg2;
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* ptDrlgLevel = DRLG_GetLevel(nArg1, (DRLG*)ptDrlg, nArg3);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    Object_1409ACE90* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    Object_1409AE190* ptRoom = (Object_1409AE190*)sub_00000001409A70A0(nArg1, nArg4, nArg5, ptDrlg, (Object_1409A70A0*)pLocal3, (DRLG_LEVEL*)ptDrlgLevel);
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!ptRoom)
        return;
    sub_00000001409AE190(nArg1, (DRLG_ROOM*)ptRoom, 1);
}

// 0x00000001409AD030
void sub_00000001409AD030(Object_1409AD030* pArg1, int nArg2)
{
    Object_1409AD030* pLocal1 = pArg1;
    if (nArg2 != 0)
    {
        pLocal1->n58 &= -4194305;
        return;
    }
    pLocal1->n58 |= 0x400000;
}

// 0x00000001409AD080
int sub_00000001409AD080(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1;
    if (pLocal1->dwFlags & 0x400000)
        return 0;
    (void)(!DrlgTestClient((DRLG*)(sub_0000000140A2A910(pLocal1))) || (_wassert((wchar_t const*)L"!DrlgTestClient(DrlgRoomGetDrlg(ptRoom))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp", 795), 0));
    if (pLocal1->bZoneCurr <= 1)
        return 0;
    if (!sub_00000001409AE380(pLocal1->ptDrlgLevel->eLevelId))
    {
        Object_1409AD080_2* pLocal2 = (*(Object_1409AD080_2 **)&pLocal1->ptDrlgLevel->ptRoomFirst);
        while (pLocal2)
        {
            if (pLocal2->n78 <= 1)
                return 0;
            pLocal2 = pLocal2->p50;
        }
    }
    return 1;
}

// 0x00000001409AD160
int sub_00000001409AD160(D2Record14143B310Strc* pRecord)
{
    return pRecord->nField;
}

// 0x00000001409AD180
void* sub_00000001409AD180(void* pArg1)
{
    void* ptDrlg = pArg1;
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_ROOM* pLocal2 = (DRLG_ROOM*)sub_00000001409AE260((DRLG*)ptDrlg, 0);
    if (!pLocal2)
        pLocal2 = (DRLG_ROOM*)sub_00000001409AE260((DRLG*)ptDrlg, 1);
    if (pLocal2)
        return pLocal2->hRoom;
    else
        return nullptr;
}

// 0x00000001409AD230
void* sub_00000001409AD230(DRLG* pArg1, DRLG_ROOM* pArg2)
{
    DRLG* ptDrlg = pArg1;
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_ROOM* ptRoom = pArg2;
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    unsigned char nLocal3 = ptRoom->bZoneCurr;
    DRLG_ROOM* pLocal4 = ptRoom->p40;
    if (!nLocal3 && pLocal4 == &ptDrlg->at130[(unsigned long long)(unsigned int)nLocal3])
        pLocal4 = sub_00000001409AE260(ptDrlg, 1);
    if (pLocal4)
        return pLocal4->hRoom;
    else
        return nullptr;
}

// 0x00000001409AD350
void sub_00000001409AD350(Object_1409AD350* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        pArg1->at130[(unsigned long long)nLocal1].p40 = &pArg1->at130[(unsigned long long)nLocal1];
        pArg1->at130[(unsigned long long)nLocal1].p1B8 = &pArg1->at130[(unsigned long long)nLocal1];
        pArg1->at130[(unsigned long long)nLocal1].n78 = (unsigned char)nLocal1;
    }
}

// 0x00000001409AD400
void* sub_00000001409AD400(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (!(pArg2->dwFlags & 0x2000000) && pArg2->eRoomType == 2)
        sub_0000000140B3DE80(nArg1, pArg2);
    if (!(pArg2->dwFlags & 0x100000))
        sub_00000001409AD7F0(nArg1, pArg2);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->hRoom, "ptRoom->hRoom");
    return pArg2->hRoom;
}

// 0x00000001409AD530
static void sub_00000001409AD530(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!pArg2->hRoom && !(pArg2->dwFlags & 0x100000))
    {
        void* pLocal1 = pArg2->ptDrlgLevel->ptDrlg;
        sub_00000001409AD7F0(nArg1, pArg2);
        sub_00000001409AD7B0((DRLG*)pLocal1);
    }
    if (pArg2->bZoneCurr > 1)
        sub_00000001409ADB20(nArg1, pArg2);
}

// 0x00000001409AD5C0
void sub_00000001409AD5C0(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        return;
    if (pArg2->eRoomType == 2 && !(pArg2->dwFlags & 0x2000000))
        return;
    if (pArg2->bZoneCurr > 2)
        sub_00000001409ADB50(nArg1, pArg2);
}

// 0x00000001409AD630
void sub_00000001409AD630(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (!(pArg2->dwFlags & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (pArg2->eRoomType == 2 && !(pArg2->dwFlags & 0x2000000))
        sub_0000000140B3DE80(nArg1, pArg2);
    if (pArg2->bZoneCurr > 3)
        sub_00000001409ADBA0(nArg1, pArg2);
}

// 0x00000001409AD6B0
void sub_00000001409AD6B0(unsigned char nArg1, void* pArg2)
{
    sub_00000001409ADF60(pArg2);
}

// 0x00000001409AD740
void sub_00000001409AD740(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    if (pArg2->bZoneCurr == 4)
        return;
    sub_00000001409ADF60(pArg2);
    if (pArg2->bZoneCurr == 4 && DrlgTestClient((DRLG*)(pArg2->ptDrlgLevel->ptDrlg)))
        sub_0000000140B6EA90(pArg2, 0);
}

// 0x00000001409AD7B0
static void sub_00000001409AD7B0(DRLG* pArg1)
{
    pArg1->n864 = DrlgTestClient(pArg1) ? (unsigned char)5 : (unsigned char)7;
}

// 0x00000001409AD7F0
static void sub_00000001409AD7F0(unsigned char nArg1, DRLG_ROOM* pArg2)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->dwFlags & 0x100000), "(ptRoom->dwFlags & DRLG_ROOM_TILED_MASK) == 0");
    Object_1409AD7F0_1* pLocal1 = (*(Object_1409AD7F0_1 **)&pArg2->ptDrlgLevel->ptDrlg);
    if (sub_00000001409AF010((unsigned char*)&pArg2->ptVisibleRooms))
        sub_0000000140A2BA70(nArg1, pArg2);
    sub_0000000140B6ED10(nArg1, pArg2);
    sub_0000000140B6EC60(nArg1, pArg2);
    sub_00000001409A6BA0((Object_1409A6BA0_6*)pLocal1, pArg2);
    ++pLocal1->n124;
    ++pLocal1->n0C;
}

// 0x00000001409AD910
static void sub_00000001409AD910(DRLG_ROOM* ptRoom)
{
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->p1B8 && ptRoom->p40)
    {
        ptRoom->p1B8->p40 = ptRoom->p40;
        ptRoom->p40->p1B8 = ptRoom->p1B8;
        ptRoom->p1B8 = nullptr;
        ptRoom->p40 = nullptr;
    }
}

// 0x00000001409AD9E0
static void sub_00000001409AD9E0(DRLG_ROOM* ptRoom, unsigned char nArg2)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->bZoneCurr == nArg2)
    {
        return;
    }
    sub_00000001409AD910(ptRoom);
    if (nArg2 < 4)
    {
        Object_1409AD9E0_4* pLocal1 = (Object_1409AD9E0_4*)(&((Object_1409AD9E0_2*)ptRoom->ptDrlgLevel->ptDrlg)->a130[nArg2]);
        (*(void **)&ptRoom->p40) = pLocal1;
        (*(void **)&ptRoom->p1B8) = pLocal1->p1B8;
        pLocal1->p1B8->p40 = ptRoom;
        pLocal1->p1B8 = (Object_1409AD9E0_5*)ptRoom;
        ptRoom->bZoneCurr = nArg2;
    }
}

// 0x00000001409ADAF0
void sub_00000001409ADAF0(unsigned char nArg1, void* pArg2)
{
    sub_00000001409AD9E0((DRLG_ROOM*)pArg2, 0);
}

// 0x00000001409ADB20
static void sub_00000001409ADB20(unsigned char nArg1, void* pArg2)
{
    sub_00000001409AD9E0((DRLG_ROOM*)pArg2, 1);
}

// 0x00000001409ADB50
static void sub_00000001409ADB50(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    sub_00000001409AD9E0(pArg2, 2);
    if (pArg2->an28[1])
        sub_00000001409AD530(nArg1, pArg2);
}

// 0x00000001409ADBA0
static void sub_00000001409ADBA0(unsigned char nArg1, void* pArg2)
{
    sub_00000001409AD9E0((DRLG_ROOM*)pArg2, 3);
}

// 0x00000001409ADBD0
static void sub_00000001409ADBD0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3)
{
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 < 4, "bZone < NUM_DRLG_ZONES");
    if (pArg2->bZoneCurr < nArg3)
        return;
    for (int nLocal1 = 0; nLocal1 <= nArg3; ++nLocal1)
    {
        if (pArg2->an28[nLocal1])
            return;
    }
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(g_0000000149996A20[nArg3], "sgpfnRequestPromotes[bZone]");
    g_0000000149996A20[nArg3](*(bool*)&nArg1, pArg2);
}

// 0x00000001409ADD00
static void sub_00000001409ADD00(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3)
{
    if (sub_00000001409AF010(&pArg2->ptVisibleRooms))
        sub_0000000140A2BA70(nArg1, pArg2);
    if (nArg3 < 3)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg2->ptVisibleRooms); ++nLocal1)
        {
            void* pLocal2 = &pArg2->ptVisibleRooms;
            DRLG_ROOM* pLocal3 = *(DRLG_ROOM**)sub_0000000140388120(pLocal2, (void*)nLocal1);
            sub_00000001409ADD00(nArg1, pLocal3, (unsigned char)(nArg3 + 1));
            sub_00000001409ADBD0(nArg1, pLocal3, nArg3);
            ++pLocal3->an28[(unsigned long long)(unsigned int)nArg3];
        }
        return;
    }
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_000000014039A110(&pArg2->ptVisibleRooms); ++nLocal4)
    {
        void* pLocal5 = &pArg2->ptVisibleRooms;
        DRLG_ROOM* pLocal6 = *(DRLG_ROOM**)sub_0000000140388120(pLocal5, (void*)nLocal4);
        sub_00000001409ADBD0(nArg1, pLocal6, nArg3);
        ++pLocal6->an28[(unsigned long long)(unsigned int)nArg3];
    }
}

// 0x00000001409ADEA0
static void sub_00000001409ADEA0(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_00000001409ADD00(nArg1, ptRoom, (unsigned char)(nArg3 + 1));
    sub_00000001409ADBD0(nArg1, ptRoom, nArg3);
    ++ptRoom->an28[(unsigned long long)(unsigned int)nArg3];
}

// 0x00000001409ADF60
static void sub_00000001409ADF60(void* pArg1)
{
    (void)(((Object_1409ADF60*)pArg1)->n78 >= 0 || (_wassert((wchar_t const*)L"ptRoom->bZoneCurr >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp", 353), 0));
    if (((Object_1409ADF60*)pArg1)->n78 < 4 && ((Object_1409ADF60*)pArg1)->an28[(unsigned long long)(unsigned int)((Object_1409ADF60*)pArg1)->n78])
        return;
    unsigned char nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if (((Object_1409ADF60*)pArg1)->an28[(unsigned long long)(unsigned int)nLocal1])
            break;
    }
    sub_00000001409AD9E0((DRLG_ROOM*)pArg1, nLocal1);
    ((Object_1409ADF60*)pArg1)->n78 = nLocal1;
}

// 0x00000001409AE020
static void sub_00000001409AE020(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(g_0000000149996A40[(unsigned long long)(unsigned int)nArg3], "sgpfnRequestDemotes[bZone]");
    g_0000000149996A40[(unsigned long long)(unsigned int)nArg3](*(bool*)&nArg1, pArg2);
}

// 0x00000001409AE0B0
static void sub_00000001409AE0B0(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg2->ptVisibleRooms); ++nLocal1)
    {
        void* pLocal2 = &pArg2->ptVisibleRooms;
        DRLG_ROOM* pLocal3 = *(DRLG_ROOM**)sub_0000000140388120(pLocal2, (void*)nLocal1);
        if (pLocal3)
        {
            --pLocal3->an28[(unsigned long long)(unsigned int)nArg3];
            sub_00000001409AE020(nArg1, pLocal3, nArg3);
            if (nArg3 < 3)
                sub_00000001409AE0B0(nArg1, pLocal3, (unsigned char)(nArg3 + 1));
        }
    }
}

// 0x00000001409AE190
static void sub_00000001409AE190(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3)
{
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!ptRoom->an28[(unsigned long long)(unsigned int)nArg3])
        return;
    --ptRoom->an28[(unsigned long long)(unsigned int)nArg3];
    sub_00000001409AE020(nArg1, ptRoom, nArg3);
    sub_00000001409AE0B0(nArg1, ptRoom, (unsigned char)(nArg3 + 1));
}

// 0x00000001409AE260
static DRLG_ROOM* sub_00000001409AE260(DRLG* ptDrlg, unsigned char nArg2)
{
    DRLG_ROOM* ptRoom = ptDrlg->at130[(unsigned long long)(unsigned int)nArg2].p40;
    if (ptRoom != &ptDrlg->at130[(unsigned long long)(unsigned int)nArg2])
        return ptRoom;
    else
        return nullptr;
}

// 0x00000001409AE2C0
static void sub_00000001409AE2C0(DRLG* pArg1)
{
    if (DrlgTestClient(pArg1))
    {
        g_0000000149E90FC8 = pArg1->n0C;
        g_0000000149E90FCC = pArg1->n870;
        return;
    }
    g_0000000149E90FD0 = pArg1->n0C;
    g_0000000149E90FD4 = pArg1->n870;
}

// 0x00000001409AE330
void sub_00000001409AE330(int* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    *pArg1 = g_0000000149E90FC8;
    *pArg2 = g_0000000149E90FCC;
    *pArg3 = g_0000000149E90FD0;
    *pArg4 = g_0000000149E90FD4;
}

// 0x00000001409AE380
static int sub_00000001409AE380(int nArg1)
{
    if (LevelIsTown(nArg1))
        return 0;
    if (nArg1 == 120 || nArg1 == 137)
        return 0;
    return 1;
}

