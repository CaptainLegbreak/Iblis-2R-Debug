// Source/D2Common/Drlg/DrlgRoom.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 49 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include <intrin.h>
#include "D2HaltAssert.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140A29E70_1;
struct Object_140A29E70_2;
struct Object_140A2A010;
struct Object_140A2A010_1;
struct Object_140A2A1D0;
struct Object_140A2A1D0_1;
struct Object_140A2A260;
struct Object_140A2A780;
struct Object_140A2A780_1;
struct Object_140A2A780_2;
struct Object_140A2A820;
struct Object_140A2A820_2;
struct Object_140A2A9E0;
struct Object_140A2ACE0;
struct Object_140A2ACE0_1;
struct Object_140A2AF40;
struct Object_140A2B160;
struct Object_140A2B1F0;
struct Object_140A2B1F0_1;
struct Object_140A2B3D0;
struct Object_140A2B3D0_1;
struct Object_140A2B5B0;
struct Object_140A2B5B0_1;
struct Object_140A2B640_1;
struct Object_140A2B640_2;
struct Object_140A2B880;
struct Object_140A2B8F0;
struct Object_140A2B960;
struct Object_140A2BA00;
struct Object_140A2BB20;
struct Object_140A2BB20_1;
struct Object_140A2BC60;
struct Object_140A2BE10;
struct Object_140A2BE10_1;
struct Object_140A2BE10_2;
struct Object_140A2BE10_3;
struct Object_140A2BF10;
struct Object_140A2C020;
struct Object_140A2C020_1;
struct Object_140A2C020_2;
struct Object_140A2C020_3;
struct Object_140A2C140_1;
struct Object_140A2C220_2;
struct Object_140A2C220_3;
struct Object_140A2C3D0;
struct Object_140A2C880;
struct Object_140A2C880_1;
struct Object_140A2C880_2;
struct Object_140A2D5F0;
struct VerifySite;

enum { LEVEL_ID_NONE = 0 };
enum { LEVEL_VIS_MAX = 8 };

struct Object_140A29E70_1
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_140A29E70_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_140A2A010
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140A2A010_1
{
    char _unk0x00[0x98];
    Object_140A2A010* p98;              // 0x98
};
struct Object_140A2A1D0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x3C];
    Object_140A2A1D0_1* p98;                // 0x98
};
struct Object_140A2A1D0_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2A260
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_140A2A780
{
    char _unk0x00[0x98];
    Object_140A2A780_2* p98;                // 0x98
};
struct Object_140A2A780_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
    unsigned char n8A;                      // 0x8A
    unsigned char n8B;                      // 0x8B
};
struct Object_140A2A780_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2A820
{
    int eLevelId;                           // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x43];
    Object_140A2A820* p48;                  // 0x48
};
struct Object_140A2A820_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140A2A9E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_140A2A9E0* p10;                  // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct Object_140A2ACE0
{
    char _unk0x00[0x10];
    Object_140A2ACE0* p10;                  // 0x10
};
struct Object_140A2ACE0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2ACE0_1* p20;                // 0x20
};
struct Object_140A2AF40
{
    char _unk0x00[0x8];
    Object_140A2AF40* p08;                  // 0x08
};
struct Object_140A2B160
{
    DRLG_LEVEL* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_140A2B1F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B1F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B3D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B3D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B5B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B5B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B880
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B8F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B960
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A2BA00
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140A2BB20
{
    Object_140A2BB20_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    Object_140A2BB20* p20;                  // 0x20
};
struct Object_140A2BB20_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140A2BC60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2BC60* p20;                  // 0x20
};
struct Object_140A2BE10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140A2BE10_2* p18;                // 0x18
};
struct Object_140A2BE10_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140A2BE10_3* p18;                // 0x18
};
struct Object_140A2BE10_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A2BE10_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A2BF10
{
    char _unk0x00[0x20];
    Object_140A2BF10* p20;                  // 0x20
};
struct Object_140A2C020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A2C020_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140A2C020_2
{
    Object_140A2C020_1* ap00[1];            // 0x00
    Object_140A2C020_1* ap08[1];            // 0x08
};
struct Object_140A2C020_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2C140_1
{
    char _unk0x00[0x50];
    Object_140A2C140_1* p50;                // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};
struct Object_140A2C220_2
{
    char _unk0x00[0x98];
    Object_140A2C220_3* p98;                // 0x98
};
struct Object_140A2C220_3
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2C3D0
{
    void* p00;                              // 0x00
    Object_140A2C3D0* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
};
struct Object_140A2C880
{
    char _unk0x00[0x98];
    Object_140A2C880_2* p98;                // 0x98
};
struct Object_140A2C880_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A2C880_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2D5F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern char g_0000000149E91908[];   // 0x0000000149E91908



static void sub_0000000140A2BC60(Object_140A2BC60** ptRoomA, void* ptRoomB);
static int sub_0000000140A2BE10(Object_140A2BE10* pArg1, Object_140A2BE10_1* pArg2);
static void sub_0000000140A2BF10(Object_140A2BF10** pArg1, Object_140A2BF10* pArg2);
static void sub_0000000140A2C020(Object_140A2C020_2* pArg1, void* pArg2);
static void sub_0000000140A2C140(DRLG_ROOM* pArg1);
static void sub_0000000140A2C220(DRLG_ROOM* pArg1);
static void sub_0000000140A2C2D0(DRLG_ROOM* ptRoom1, void* ptRoom2);
static void sub_0000000140A2C3D0(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, unsigned char nArg4);
static int sub_0000000140A2C470(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3, DRLG_ROOM* pArg4, unsigned char nArg5, int nArg6);
static void sub_0000000140A2C570(unsigned char nArg1, DRLG_ROOM* ptRoom1, unsigned char bExit1);


// 0x0000000140A29DF0
int sub_0000000140A29DF0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ((int(*)(void*))sub_00000001403D26B0)(sub_000000014039A110(&ptRoom->ptVisibleRooms));
}

// 0x0000000140A29E70
int sub_0000000140A29E70(DRLG_ROOM* pArg1, void** phVisibleRooms)
{
    DRLG_ROOM* ptDrlgRoom = pArg1;
#line 893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(phVisibleRooms);
    long long nLocal2 = 0;
    long long nLocal3 = 0;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&ptDrlgRoom->ptVisibleRooms); ++nLocal3)
    {
        void* pLocal4;
        if ((*(Object_140A29E70_1**)(pLocal4 = &ptDrlgRoom->ptVisibleRooms, sub_0000000140388120(pLocal4, (void*)nLocal3)))->p60)
        {
            void* pLocal5 = &ptDrlgRoom->ptVisibleRooms;
            phVisibleRooms[nLocal2] = (*(Object_140A29E70_2**)sub_0000000140388120(pLocal5, (void*)nLocal3))->p60;
            ++nLocal2;
        }
    }
    nLocal3 = nLocal2;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&ptDrlgRoom->ptVisibleRooms); ++nLocal3)
    {
        phVisibleRooms[nLocal3] = nullptr;
    }
    return ((int(*)(void*))sub_00000001403D26B0)((void*)nLocal2);
}

// 0x0000000140A2A010
int sub_0000000140A2A010(void* pArg1)
{
    Object_140A2A010_1* ptRoom = (Object_140A2A010_1*)pArg1;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ptRoom->p98->n1F8;
}

// 0x0000000140A2A090
int sub_0000000140A2A090(unsigned char nArg1, void* hRoom, int nArg3)
{
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(hRoom);
    void* pLocal1;
    int nLocal2;
    ROOM* hDungeonRoomOther = (ROOM*)sub_0000000140B395C0(nArg1, (DRLG_ROOM*)hRoom, nArg3, (int*)(&nLocal2), (Object_140B395C0_1**)(&pLocal1));
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(hDungeonRoomOther);
    DRLG_ROOM* ptRoomOther = (DRLG_ROOM*)sub_000000014090E3B0(hDungeonRoomOther);
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther);
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther->ptDrlgLevel);
    return ptRoomOther->ptDrlgLevel->eLevelId;
}

// 0x0000000140A2A1D0
int sub_0000000140A2A1D0(Object_140A2A1D0* pArg1)
{
    Object_140A2A1D0* ptRoom = pArg1;
#line 781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom);
    return ptRoom->n58 & 0x800000 ? 0 : ptRoom->p98->n1F8;
}

// 0x0000000140A2A260
int sub_0000000140A2A260(Object_140A2A260* pArg1)
{
    Object_140A2A260* ptRoom = pArg1;
#line 792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom);
    return ptRoom->n58 & 0x30000 ? 1 : 0;
}

// 0x0000000140A2A2E0
void* sub_0000000140A2A2E0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ptRoom->eRoomType == 2 ? sub_0000000140B3E690(ptRoom) : (void*)"None";
}

// 0x0000000140A2A370
void sub_0000000140A2A370(DRLG_ROOM* pArg1, int* pArg2, int* pArg3)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->eRoomType == 2)
    {
        sub_0000000140B3E780(ptRoom, pArg2, pArg3);
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}

// 0x0000000140A2A420
void sub_0000000140A2A420(void* pArg1, int nArg2, int nArg3)
{
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)pArg1;
    pLocal1->hRoom = 0;
    pLocal1->nA8 = nArg3 & 1;
    if (pLocal1->dwFlags & 0x100000)
    {
        sub_0000000140B6EA90(pLocal1, !nArg2);
    }
}

// 0x0000000140A2A4A0
void* sub_0000000140A2A4A0(DRLG_ROOM* hRoom)
{
#line 1151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(hRoom);
    DRLG_ROOM* pLocal1 = hRoom;
    if (pLocal1->dwFlags & 0x40000)
        return pLocal1->pA0;
    if (pLocal1->dwFlags & 0x4000000)
        return nullptr;
    pLocal1->dwFlags |= 0x4000000;
    return pLocal1->pA0;
}

// 0x0000000140A2A560
void sub_0000000140A2A560(DRLG_ROOM* pArg1, void* pArg2)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 1180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    (*(void **)&ptRoom->hRoom) = pArg2;
}

// 0x0000000140A2A5E0
int sub_0000000140A2A5E0(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 2:
        return ptRoom->dwFlags & 0x80000;
    case 1:
        return 1;
    }
    return 0;
}

// 0x0000000140A2A680
int sub_0000000140A2A680(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 1:
        return sub_0000000140B7FC90(ptRoom);
    }
    return 0;
}

// 0x0000000140A2A710
int sub_0000000140A2A710(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    return ptRoom->dwFlags & 0x30000;
}

// 0x0000000140A2A780
void sub_0000000140A2A780(unsigned char nArg1, Object_140A2A780* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, unsigned char* pArg6)
{
    Object_140A2A780* pLocal1 = pArg2;
    Object_140A2A780_1* pLocal2 = (Object_140A2A780_1*)DATATBLS_GetLevelDefRecord(nArg1, pLocal1->p98->n1F8);
    *pArg3 = pLocal2->n88;
    *pArg4 = pLocal2->n89;
    *pArg5 = pLocal2->n8A;
    *pArg6 = pLocal2->n8B;
}

// 0x0000000140A2A820
void* sub_0000000140A2A820(unsigned char nArg1, DRLG* pArg2, int nArg3)
{
    Object_140A2A820* ptVisInfo = (*(Object_140A2A820 **)&pArg2->p118);
    while (ptVisInfo)
    {
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        BC_VERIFY(ptVisInfo->eLevelId != LEVEL_ID_NONE);
        if (nArg3 == ptVisInfo->eLevelId)
            return &ptVisInfo->n04;
        ptVisInfo = ptVisInfo->p48;
    }
    Object_140A2A820_2* pLocal1 = (Object_140A2A820_2*)DATATBLS_GetLevelDefRecord(nArg1, nArg3);
    return &pLocal1->n48;
}

// 0x0000000140A2A910
void* sub_0000000140A2A910(DRLG_ROOM* ptRoom)
{
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom);
#line 1252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel);
#line 1253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoom->ptDrlgLevel->ptDrlg);
    return ptRoom->ptDrlgLevel->ptDrlg;
}

// 0x0000000140A2A9E0
void* sub_0000000140A2A9E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140A2A9E0* pLocal1 = (Object_140A2A9E0*)sub_0000000140B3F820();
    Object_140A2A9E0 tLocal2 = {};
    *pLocal1 = tLocal2;
    pLocal1->n20 = nArg3;
    pLocal1->n04 = nArg4;
    pLocal1->n00 = nArg5;
    pLocal1->n08 = nArg6;
    pLocal1->n24 = nArg7;
    if (pArg2)
    {
        pLocal1->p10 = (*(Object_140A2A9E0 **)&pArg2->pA0);
        (*(Object_140A2A9E0 **)&pArg2->pA0) = pLocal1;
    }
    else
        pLocal1->p10 = nullptr;
    return pLocal1;
}

// 0x0000000140A2AAD0
void* sub_0000000140A2AAD0(DRLG_LEVEL* pArg1, int nArg2)
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pArg1, "ptDrlgLevel");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eLevelId != 0, "ptDrlgLevel->eLevelId != LEVEL_ID_NONE");
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_0000000140A2D5F0(sub_0000000141A00380());
    pLocal1->ptDrlgLevel = pArg1;
    pLocal1->eRoomType = nArg2;
    pLocal1->bZoneCurr = 4;
    (*(void **)&pLocal1->uniqueId) = sub_00000001403A6350(g_0000000149E91908, 5);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT((*(void **)&pLocal1->uniqueId) < (void*)-2, "ptRoom->uniqueId < UINT64_MAX - 1");
    sub_0000000140A3EC10((D2SeedStrc*)((unsigned char*)&pLocal1->tSeed), SEED_RollRandomNumber((D2SeedStrc*)((unsigned char*)&pArg1->tSeed)));
    (*(unsigned int*)&pLocal1->n08) = SEED_RollRandomNumber((D2SeedStrc*)((unsigned char*)&pLocal1->tSeed));
    if (pArg1->n04 & 0x10)
        pLocal1->dwFlags |= 0x40000;
    switch (nArg2)
    {
    case 1:
        sub_0000000140B7F360(pLocal1);
        break;
    case 2:
        sub_0000000140B3C830(pLocal1);
    }
    return pLocal1;
}

// 0x0000000140A2ACE0
void sub_0000000140A2ACE0(DRLG_ROOM* pArg1)
{
    sub_0000000140A2AF40(pArg1);
    sub_00000001409AC840((unsigned char*)&pArg1->ptVisibleRooms);
    switch (pArg1->eRoomType)
    {
    case 1:
        sub_0000000140B7F3A0(pArg1);
        break;
    case 2:
        sub_0000000140B3C870(pArg1);
    }
    Object_140A2ACE0* pLocal1 = (*(Object_140A2ACE0 **)&pArg1->pA0);
    Object_140A2ACE0* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p10;
        sub_0000000140B3C040((Object_140B3C040*)pLocal2);
    }
    Object_140A2ACE0_1* pLocal3 = (*(Object_140A2ACE0_1 **)&pArg1->p00);
    Object_140A2ACE0_1* pLocal4 = nullptr;
    while (pLocal3)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p20;
        if (pLocal4->n10 == 1)
            sub_0000000140A2B0A0(pArg1, pLocal4->p00);
    }
    sub_0000000140A2BA00((*(Object_140A2ACE0_1 **)&pArg1->p00));
    DRLG_LEVEL* pLocal5 = pArg1->ptDrlgLevel;
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pLocal5, "ptDrlgLevel");
    if (pLocal5->ptRoomFirst == pArg1)
    {
        pLocal5->ptRoomFirst = pArg1->ptNext;
        --pLocal5->n08;
    }
    else
    {
        DRLG_ROOM* pLocal6 = pLocal5->ptRoomFirst;
        while (pLocal6->ptNext)
        {
            if (pLocal6->ptNext == pArg1)
            {
                pLocal6->ptNext = pArg1->ptNext;
                --pLocal5->n08;
                break;
            }
            pLocal6 = pLocal6->ptNext;
        }
    }
    sub_0000000140B6FB00(pArg1);
    sub_0000000140B4E200(pArg1);
    void* pLocal7 = sub_0000000141A00380();
    sub_0000000140A2D480(pLocal7, pArg1);
}

// 0x0000000140A2AF40
void sub_0000000140A2AF40(DRLG_ROOM* pArg1)
{
    Object_140A2AF40* pLocal1 = (*(Object_140A2AF40 **)&pArg1->ptWarps);
    Object_140A2AF40* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A2D510(pLocal3, pLocal2);
    }
    (*(Object_140A2AF40 **)&pArg1->ptWarps) = nullptr;
}

// 0x0000000140A2AFC0
void sub_0000000140A2AFC0(void* ptRoomA, void* ptRoomB, int nArg3)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    int nLocal1 = nArg3 + 2 & 3;
    sub_0000000140A2BB20((Object_140A2BB20**)ptRoomA, (Object_140A2BB20_1*)ptRoomB, nArg3);
    sub_0000000140A2BB20((Object_140A2BB20**)ptRoomB, (Object_140A2BB20_1*)ptRoomA, nLocal1);
}

// 0x0000000140A2B0A0
void sub_0000000140A2B0A0(void* ptRoomA, void* ptRoomB)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    sub_0000000140A2BC60((Object_140A2BC60**)ptRoomA, ptRoomB);
    sub_0000000140A2BC60((Object_140A2BC60**)ptRoomB, ptRoomA);
}

// 0x0000000140A2B160
void sub_0000000140A2B160(void* pArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    Object_140A2B160* pLocal1 = (Object_140A2B160*)sub_0000000140A2D560(sub_0000000141A00380());
    pLocal1->n08 = nArg3;
    pLocal1->n0C = nArg4;
    pLocal1->p00 = pArg2;
    pLocal1->n10 = 0;
    pLocal1->p18 = &pArg2->tCoords;
    sub_0000000140A2BF10((Object_140A2BF10**)pArg1, (Object_140A2BF10*)pLocal1);
}

// 0x0000000140A2B1F0
int sub_0000000140A2B1F0(Object_140A2B1F0* ptCoordsA, Object_140A2B1F0_1* ptCoordsB, int nArg3, int* pArg4, int* pArg5)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsA);
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsB);
    if (ptCoordsA->n00 < ptCoordsB->n00)
        *pArg4 = ptCoordsB->n00 - (ptCoordsA->n00 + ptCoordsA->n08);
    else
        *pArg4 = ptCoordsA->n00 - (ptCoordsB->n00 + ptCoordsB->n08);
    if (ptCoordsA->n04 < ptCoordsB->n04)
        *pArg5 = ptCoordsB->n04 - (ptCoordsA->n04 + ptCoordsA->n0C);
    else
        *pArg5 = ptCoordsA->n04 - (ptCoordsB->n04 + ptCoordsB->n0C);
    return *pArg4 < nArg3 && *pArg5 < nArg3 ? 0 : 1;
}

// 0x0000000140A2B380
int sub_0000000140A2B380(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1;
    int nLocal2;
    return sub_0000000140A2B1F0((Object_140A2B1F0*)pArg1, (Object_140A2B1F0_1*)pArg2, nArg3, &nLocal1, &nLocal2);
}

// 0x0000000140A2B3D0
int sub_0000000140A2B3D0(Object_140A2B3D0* ptCoordsA, Object_140A2B3D0_1* ptCoordsB, int nArg3)
{
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsA);
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsB);
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (ptCoordsA->n00 <= ptCoordsB->n00)
        nLocal1 = ptCoordsB->n00 - (ptCoordsA->n00 + ptCoordsA->n08);
    if (ptCoordsA->n00 > ptCoordsB->n00)
        nLocal1 = ptCoordsA->n00 - (ptCoordsB->n00 + ptCoordsB->n08);
    if (ptCoordsA->n04 <= ptCoordsB->n04)
        nLocal2 = ptCoordsB->n04 - (ptCoordsA->n04 + ptCoordsA->n0C);
    if (ptCoordsA->n04 > ptCoordsB->n04)
        nLocal2 = ptCoordsA->n04 - (ptCoordsB->n04 + ptCoordsB->n0C);
    if (nArg3 == 0)
        return nLocal1 <= nArg3 && nLocal2 <= nArg3 ? 1 : 0;
    else if (nLocal1 == 0 && nLocal2 <= nArg3)
        return 1;
    else if (nLocal2 == 0 && nLocal1 <= nArg3)
        return 1;
    else
        return 0;
}

// 0x0000000140A2B5B0
int sub_0000000140A2B5B0(Object_140A2B5B0_1* pArg1, Object_140A2B5B0* pArg2)
{
    if (pArg2->n00 < pArg1->n00)
        return 0;
    if (pArg2->n04 < pArg1->n04)
        return 0;
    if (pArg2->n00 + pArg2->n08 > pArg1->n00 + pArg1->n08)
        return 0;
    if (pArg2->n04 + pArg2->n0C > pArg1->n04 + pArg1->n0C)
        return 0;
    return 1;
}

// 0x0000000140A2B640
bool sub_0000000140A2B640(DRLG_LEVEL* pArg1, Object_140A2B640_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    DRLG_GetMinAndMaxCoordinatesFromLevel(pArg1, (int*)(&nLocal4), (int*)(&nLocal2), (int*)(&nLocal3), (int*)(&nLocal1));
    if (pArg2->n00 + pArg2->n08 > nLocal3)
        nLocal3 = pArg2->n00 + pArg2->n08;
    if (pArg2->n00 < nLocal4)
        nLocal4 = pArg2->n00;
    if (pArg2->n04 + pArg2->n0C > nLocal1)
        nLocal1 = pArg2->n04 + pArg2->n0C;
    if (pArg2->n04 < nLocal2)
        nLocal2 = pArg2->n04;
    Object_140A2B640_2* pLocal5 = (Object_140A2B640_2*)(&pArg1->tCoords);
    return pLocal5->n08 >= nLocal3 - nLocal4 && pLocal5->n0C >= nLocal1 - nLocal2;
}

// 0x0000000140A2B760
int sub_0000000140A2B760(DRLG_LEVEL* pArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, int nArg4)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    while (pLocal1)
    {
        if (pLocal1 != pArg2 && pLocal1 != pArg3 && !sub_0000000140A2B380(&pArg2->tCoords, &pLocal1->tCoords, nArg4))
            return 0;
        pLocal1 = pLocal1->ptNext;
    }
    return 1;
}

// 0x0000000140A2B7F0
void sub_0000000140A2B7F0(DRLG_LEVEL* ptDrlgLevel, DRLG_ROOM* pArg2)
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    pArg2->ptNext = ptDrlgLevel->ptRoomFirst;
    ptDrlgLevel->ptRoomFirst = pArg2;
    ++ptDrlgLevel->n08;
}

// 0x0000000140A2B880
int sub_0000000140A2B880(Object_140A2B880* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < pArg1->n00)
        return 0;
    if (nArg3 < pArg1->n04)
        return 0;
    if (nArg2 >= pArg1->n00 + pArg1->n08)
        return 0;
    if (nArg3 >= pArg1->n04 + pArg1->n0C)
        return 0;
    return 1;
}

// 0x0000000140A2B8F0
int sub_0000000140A2B8F0(Object_140A2B8F0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < pArg1->n00)
        return 0;
    if (nArg3 < pArg1->n04)
        return 0;
    if (nArg2 > pArg1->n00 + pArg1->n08)
        return 0;
    if (nArg3 > pArg1->n04 + pArg1->n0C)
        return 0;
    return 1;
}

// 0x0000000140A2B960
int sub_0000000140A2B960(Object_140A2B960* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n00 * 5;
    if (nArg2 < nLocal1)
    {
        return 0;
    }
    int nLocal2 = pArg1->n08 * 5;
    if (nArg2 >= nLocal1 + nLocal2)
    {
        return 0;
    }
    int nLocal3 = pArg1->n04 * 5;
    if (nArg3 < nLocal3)
    {
        return 0;
    }
    int nLocal4 = pArg1->n0C * 5;
    if (nArg3 >= nLocal3 + nLocal4)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140A2BA00
void sub_0000000140A2BA00(void* pArg1)
{
    Object_140A2BA00* pLocal1 = (Object_140A2BA00*)pArg1;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = (Object_140A2BA00*)pLocal1->p20;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A2D3C0(pLocal3, pLocal2);
    }
}

// 0x0000000140A2BA70
void sub_0000000140A2BA70(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    sub_0000000140A2C140(pArg2);
    if (pArg2->dwFlags & 0xFF0)
    {
        int nLocal1 = 16;
        for (unsigned char nLocal2 = 0; nLocal1 & 0xFF0; ++nLocal2)
        {
            if (pArg2->dwFlags & nLocal1 && pArg2->ptDrlgLevel->eLevelId != 133)
                sub_0000000140A2C570(nArg1, pArg2, nLocal2);
            nLocal1 <<= 1;
        }
    }
    sub_0000000140A2C220(pArg2);
}

// 0x0000000140A2BB20
void sub_0000000140A2BB20(Object_140A2BB20** ptRoomA, Object_140A2BB20_1* ptRoomB, int nArg3)
{
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    Object_140A2BB20* pLocal1 = *ptRoomA;
    while (pLocal1)
    {
        if (pLocal1->p00 == ptRoomB)
            return;
        pLocal1 = pLocal1->p20;
    }
    Object_140A2BB20* pLocal2 = (Object_140A2BB20*)sub_0000000140A2D560(sub_0000000141A00380());
    pLocal2->p20 = *ptRoomA;
    *ptRoomA = pLocal2;
    pLocal2->n08 = nArg3;
    pLocal2->n10 = 1;
    pLocal2->p00 = ptRoomB;
    pLocal2->p18 = &ptRoomB->n68;
}

// 0x0000000140A2BC60
static void sub_0000000140A2BC60(Object_140A2BC60** ptRoomA, void* ptRoomB)
{
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    Object_140A2BC60* pLocal1 = *ptRoomA;
    Object_140A2BC60* ptNext = (*ptRoomA)->p20;
    if (pLocal1->n10 == 1 && pLocal1->p00 == ptRoomB)
    {
        *ptRoomA = ptNext;
        ptNext = pLocal1;
    }
    else
    {
        while (ptNext)
        {
            if (ptNext->n10 == 1 && ptNext->p00 == ptRoomB)
                break;
            pLocal1 = ptNext;
            ptNext = ptNext->p20;
        }
        if (!ptNext)
            return;
        pLocal1->p20 = ptNext->p20;
    }
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptNext);
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A2D3C0(pLocal3, ptNext);
}

// 0x0000000140A2BE10
static int sub_0000000140A2BE10(Object_140A2BE10* pArg1, Object_140A2BE10_1* pArg2)
{
    if (pArg1->n08 > pArg2->n08)
        return 1;
    else if (pArg1->n08 == pArg2->n08)
    {
        switch (pArg2->n08)
        {
        case 0:
            if (pArg1->p18->n04 > pArg2->p18->n04)
                return 1;
            break;
        case 1:
            if (pArg1->p18->n00 < pArg2->p18->n00)
                return 1;
            break;
        case 2:
            if (pArg1->p18->n04 < pArg2->p18->n04)
                return 1;
            break;
        case 3:
            if (pArg1->p18->n00 > pArg2->p18->n00)
                return 1;
        }
    }
    return 0;
}

// 0x0000000140A2BF10
static void sub_0000000140A2BF10(Object_140A2BF10** pArg1, Object_140A2BF10* pArg2)
{
    if (!*pArg1)
    {
        *pArg1 = pArg2;
        return;
    }
    Object_140A2BF10* pLocal1 = *pArg1;
    Object_140A2BF10* pLocal2 = (*pArg1)->p20;
    if (!pLocal2 && sub_0000000140A2BE10((Object_140A2BE10*)pLocal1, (Object_140A2BE10_1*)pArg2))
    {
        pArg2->p20 = *pArg1;
        *pArg1 = pArg2;
        return;
    }
    while (pLocal2)
    {
        if (sub_0000000140A2BE10((Object_140A2BE10*)pLocal2, (Object_140A2BE10_1*)pArg2))
            break;
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p20;
    }
    pArg2->p20 = pLocal2;
    pLocal1->p20 = pArg2;
}

// 0x0000000140A2C020
static void sub_0000000140A2C020(Object_140A2C020_2* pArg1, void* pArg2)
{
    if (pArg2 <= (void*)1)
        return;
    for (long long nLocal1 = (long long)((char*)pArg2 - 1); (unsigned long long)nLocal1 > 0; --nLocal1)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)((char*)pArg2 - 1); ++nLocal2)
        {
            Object_140A2C020* pLocal3 = (Object_140A2C020*)(&pArg1->ap00[nLocal2]->n68);
            Object_140A2C020_3* pLocal4 = (Object_140A2C020_3*)(&pArg1->ap08[nLocal2]->n68);
            if (pLocal3->n00 >= pLocal4->n00 + pLocal4->n08 || pLocal3->n04 >= pLocal4->n04 + pLocal4->n0C)
            {
                Object_140A2C020_1* pLocal5 = pArg1->ap00[nLocal2];
                pArg1->ap00[nLocal2] = pArg1->ap08[nLocal2];
                pArg1->ap08[nLocal2] = pLocal5;
            }
        }
    }
}

// 0x0000000140A2C140
static void sub_0000000140A2C140(DRLG_ROOM* pArg1)
{
    sub_00000001409AC840((unsigned char*)&pArg1->ptVisibleRooms);
    for (Object_140A2C140_1* pLocal1 = (*(Object_140A2C140_1 **)&pArg1->ptDrlgLevel->ptRoomFirst); pLocal1; pLocal1 = pLocal1->p50)
    {
        if (sub_0000000140A2B380((unsigned char*)&pArg1->tCoords, &pLocal1->n68, 6))
            continue;
        void* pLocal2 = (unsigned char*)&pArg1->ptVisibleRooms;
        sub_0000000140A2E540(pLocal2, &pLocal1);
    }
    void* pLocal3 = sub_000000014039A110((unsigned char*)&pArg1->ptVisibleRooms);
    void* pLocal4 = sub_0000000140A2E500((unsigned char*)&pArg1->ptVisibleRooms);
    sub_0000000140A2C020((Object_140A2C020_2*)pLocal4, pLocal3);
}

// 0x0000000140A2C220
static void sub_0000000140A2C220(DRLG_ROOM* pArg1)
{
    if (LevelIsTown(pArg1->ptDrlgLevel->eLevelId))
        return;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg1->ptVisibleRooms); ++nLocal1)
    {
        void* pLocal2;
        if (LevelIsTown((*(Object_140A2C220_2**)(pLocal2 = &pArg1->ptVisibleRooms, sub_0000000140388120(pLocal2, (void*)nLocal1)))->p98->n1F8))
        {
            pArg1->dwFlags |= 0x800000;
            break;
        }
    }
}

// 0x0000000140A2C2D0
static void sub_0000000140A2C2D0(DRLG_ROOM* ptRoom1, void* ptRoom2)
{
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom1);
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom2);
    void* pLocal1 = &ptRoom1->ptVisibleRooms;
    sub_0000000140A2E540(pLocal1, &ptRoom2);
    void* pLocal2 = sub_000000014039A110(&ptRoom1->ptVisibleRooms);
    void* pLocal3 = sub_0000000140A2E500(&ptRoom1->ptVisibleRooms);
    sub_0000000140A2C020((Object_140A2C020_2*)pLocal3, pLocal2);
}

// 0x0000000140A2C3D0
static void sub_0000000140A2C3D0(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_140A2C3D0* pLocal1 = (Object_140A2C3D0*)sub_0000000140A2D680(sub_0000000141A00380());
    pLocal1->p00 = pArg3;
    pLocal1->p20 = sub_0000000140B3A090(nArg1, (*(void **)&pArg2->ptDrlgLevel), nArg4, 98);
    pLocal1->n10 = 1;
    pLocal1->p08 = (*(Object_140A2C3D0 **)&pArg2->ptWarps);
    (*(Object_140A2C3D0 **)&pArg2->ptWarps) = pLocal1;
}

// 0x0000000140A2C470
static int sub_0000000140A2C470(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3, DRLG_ROOM* pArg4, unsigned char nArg5, int nArg6)
{
    int nLocal1 = 1 << nArg5 + 4;
    int nLocal2 = 0;
    while (pArg4)
    {
        if (pArg4->dwFlags & nLocal1)
        {
            if (nArg6 == -1)
            {
                if (!sub_0000000140A2B380(&pArg2->tCoords, &pArg4->tCoords, 6))
                {
                    sub_0000000140A2C2D0(pArg2, pArg4);
                    nLocal2 = 1;
                }
            }
            else
            {
                sub_0000000140A2C2D0(pArg2, pArg4);
                sub_0000000140A2C3D0(nArg1, pArg2, pArg4, nArg3);
                return 1;
            }
        }
        pArg4 = pArg4->ptNext;
    }
    return nLocal2;
}

// 0x0000000140A2C570
static void sub_0000000140A2C570(unsigned char nArg1, DRLG_ROOM* ptRoom1, unsigned char bExit1)
{
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom1 && bExit1 < LEVEL_VIS_MAX);
    int nLocal1 = ptRoom1->ptDrlgLevel->eLevelId;
    DRLG_LEVEL* pLocal2 = ptRoom1->ptDrlgLevel;
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pLocal2->ptDrlg, nLocal1);
    int nLocal4 = pLocal3[(unsigned long long)(unsigned int)bExit1];
    DRLG_LEVEL* pLocal5 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)(pLocal2->ptDrlg), nLocal4);
    int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal2->ptDrlg, nLocal4);
    int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, bExit1);
    unsigned char nLocal8 = 0;
    if (!pLocal5->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal5);
    if (nLocal7 != -1)
    {
        int nLocal9 = 0;
        int nLocal10 = 0;
        nLocal8 = 0;
        for (; nLocal8 < bExit1; ++nLocal8)
        {
            if (pLocal3[(unsigned long long)(unsigned int)nLocal8] == nLocal4)
                ++nLocal9;
        }
        nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            if (pLocal6[(unsigned long long)(unsigned int)nLocal8] == nLocal1)
            {
                if (nLocal9 == nLocal10)
                {
                    if (sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->ptRoomFirst, nLocal8, nLocal7))
                        return;
                    else
                        break;
                }
                ++nLocal10;
            }
        }
    }
    nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        if (pLocal6[(unsigned long long)(unsigned int)nLocal8] == nLocal1 && sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->ptRoomFirst, nLocal8, nLocal7))
            return;
    }
    if (ptRoom1->dwFlags & 0x40000)
    {
#line 1079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_HALT_ASSERT_TEXT(nLocal7 == -1, "nWarpType == WARP_NONE");
    }
}

// 0x0000000140A2C880
int sub_0000000140A2C880(unsigned char nArg1, Object_140A2C880* pArg2)
{
    Object_140A2C880* pLocal1 = pArg2;
    Object_140A2C880_1* pLocal2 = (Object_140A2C880_1*)DATATBLS_GetLevelDefRecord(nArg1, pLocal1->p98->n1F8);
    return pLocal2->n30;
}

// 0x0000000140A2D5F0
void* sub_0000000140A2D5F0(void* pArg1)
{
    Object_140A2D5F0* pLocal1 = (Object_140A2D5F0*)sub_0000000141A00430();
    void* pLocal2 = operator new(456, pLocal1->Slot1(456, 16));
    __stosb((unsigned char*)pLocal2, 0, 456);
    void* pLocal3 = sub_00000001409AA760(pLocal2);
    return pLocal3;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A2E320
