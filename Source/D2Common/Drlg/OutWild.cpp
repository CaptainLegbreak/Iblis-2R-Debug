// Source/D2Common/Drlg/OutWild.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2HaltAssert.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140B62500_1;
struct Object_140B62BA0_1;
struct Object_140B64340_1;
struct Object_140B85170;
struct Object_140B85170_1;
struct Object_140B851D0;
struct Object_140B851D0_1;
struct Object_140B85230;
struct Object_140B85230_1;
struct Object_140B85340;
struct Object_140B854C0;
struct Object_140B854C0_1;
struct Object_140B857C0;
struct Object_140B859A0;
struct Object_140B859A0_1;
struct Object_140B859A0_2;
struct Object_140B85A50;
struct Object_140B85A50_1;
struct Object_140B85A50_1_in85B80;
struct Object_140B85A50_2;
struct Object_140B85B10;
struct Object_140B85B10_1;
struct Object_140B85B80_in85B80;
struct Object_140B85D10;
struct Object_140B85E60_1;
struct Object_140B861D0;
struct VerifySite;


struct Object_140B85170
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_140B85170_1
{
    char _unk0x00[0x18];
    Object_140B85170* p18;                  // 0x18
};
struct Object_140B851D0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_140B851D0_1
{
    char _unk0x00[0x18];
    Object_140B851D0* p18;                  // 0x18
};
struct Object_140B85230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    int nB0;                                // 0xB0
};
struct Object_140B85230_1
{
    char _unk0x00[0x18];
    Object_140B85230* p18;                  // 0x18
};
struct Object_140B85340
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5B];
    int nB4;                                // 0xB4
};
struct Object_140B854C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B854C0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x54];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x5B];
    int nB4;                            // 0xB4
};
struct Object_140B857C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5B];
    int nB4;                                // 0xB4
};
struct Object_140B859A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B859A0_1* p10;                // 0x10
};
struct Object_140B859A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B859A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140B85A50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B85A50_2* p10;                // 0x10
};
struct Object_140B85A50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B85A50* p10;                  // 0x10
};
struct Object_140B85A50_1_in85B80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_140B85A50_1_in85B80* p10;                // 0x10
};
struct Object_140B85A50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B85B10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B85B10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_140B85B80_in85B80
{
    int n00;                                // 0x00
    char _unk0x04[0xB4];
    Object_140B85A50_1_in85B80* pB8;                // 0xB8
};
struct Object_140B85D10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_140B85E60_1
{
    int n00;                            // 0x00
    char _unk0x04[0xAC];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B861D0
{
    int n00;                                // 0x00
    char _unk0x04[0xAC];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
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

extern char g_0000000145CFFC80[];   // 0x0000000145CFFC80



static void sub_0000000140B85230(Object_140B85230_1* pArg1, int nArg2, int* pArg3, int* pArg4);
static unsigned char sub_0000000140B85340(DRLG_LEVEL* pArg1, int nArg2);
static int sub_0000000140B85400(int nArg1, void* pArg2, int nArg3);
static void sub_0000000140B854C0(unsigned char nArg1, Object_140B854C0* pArg2, int nArg3);
static void sub_0000000140B857C0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3);
static unsigned char sub_0000000140B859A0(Object_140B859A0_2* pArg1, Object_140B859A0* pArg2);
static unsigned char sub_0000000140B85A50(Object_140B85A50_1* pArg1);
static bool sub_0000000140B85B10(Object_140B85B10* pArg1);
static void sub_0000000140B85B80(DRLG_LEVEL* pArg1);
static int sub_0000000140B85D10(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4);
static int sub_0000000140B85E30(DRLG_LEVEL* pArg1);
static void sub_0000000140B85E60(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void sub_0000000140B861D0(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGOUTWILD_SpawnCottage(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4);
static int DRLGOUTWILD_SpawnSpecialPresets(unsigned char nArg1, DRLG_LEVEL* pArg2);


// 0x0000000140B84F70
int sub_0000000140B84F70(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId != 2 && pArg2->eLevelId != 3 && pArg2->eLevelId != 17)
        sub_0000000140B85B80(pArg2);
    sub_0000000140B66190(nArg1, pArg2);
    DRLGOUTPLACE_PlaceAct1245OutdoorBorders(nArg1, pArg2);
    if (pArg2->eLevelId >= 2 && pArg2->eLevelId <= 7)
    {
        sub_0000000140B64240(nArg1, pArg2, 0, 4);
        sub_0000000140B85E60(nArg1, pArg2);
        sub_0000000140B64240(nArg1, pArg2, 1, 4);
        sub_0000000140B64240(nArg1, pArg2, 2, 4);
        sub_0000000140B861D0(nArg1, pArg2);
        sub_0000000140B64240(nArg1, pArg2, 3, 4);
        sub_0000000140B8DB10((Object_140B8DB10_1*)(pArg2));
    }
    if (pArg2->eLevelId == 39)
    {
        sub_0000000140B64240(nArg1, pArg2, 0, 4);
        sub_0000000140B64240(nArg1, pArg2, 1, 4);
        sub_0000000140B64240(nArg1, pArg2, 2, 4);
        sub_0000000140B64240(nArg1, pArg2, 3, 4);
    }
    if (pArg2->eLevelId >= 3 && pArg2->eLevelId <= 6)
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, (D2DrlgLevelStrc*)pArg2);
    if (pArg2->eLevelId >= 2 && pArg2->eLevelId <= 7)
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
    return DRLGOUTWILD_SpawnSpecialPresets(nArg1, pArg2);
}

// 0x0000000140B85170
void sub_0000000140B85170(Object_140B85170_1* pArg1, void* pArg2, void* pArg3)
{
    Object_140B85170* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->nB0 / 2 - 1;
    sub_0000000140B85230((Object_140B85230_1*)pArg1, nLocal2, (int*)pArg2, (int*)pArg3);
}

// 0x0000000140B851D0
void sub_0000000140B851D0(Object_140B851D0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_140B851D0* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    sub_0000000140B85230((Object_140B85230_1*)pArg1, nLocal2, (int*)pArg2, (int*)pArg3);
}

// 0x0000000140B85230
static void sub_0000000140B85230(Object_140B85230_1* pArg1, int nArg2, int* pArg3, int* pArg4)
{
    Object_140B85230* pLocal1 = pArg1->p18;
    int nLocal2 = nArg2;
    for (int nLocal3 = 1; nLocal3 < pLocal1->nB0 - 1; ++nLocal3)
    {
        void* pLocal4 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nLocal2, nLocal3);
        int nLocal5 = (int)pLocal4;
        long long nLocal6 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nLocal2, nLocal3);
        long long nLocal7 = nLocal6;
        int nLocal8 = (int)((unsigned long long)(nLocal7 & 0xF0000) >> 16);
        if (nLocal5 == 28 && nLocal8 == 1)
        {
            *pArg3 = nLocal2;
            *pArg4 = nLocal3;
            return;
        }
    }
    *pArg3 = -1;
    *pArg4 = -1;
}

// 0x0000000140B85340
static unsigned char sub_0000000140B85340(DRLG_LEVEL* pArg1, int nArg2)
{
    Object_140B85340* pLocal1 = (*(Object_140B85340 **)&pArg1->p18);
    for (int nLocal2 = 0; nLocal2 < pLocal1->nB4; ++nLocal2)
    {
        long long nLocal3;
        if ((nLocal3 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg2, nLocal2)) & 2)
            return 0;
        long long nLocal4 = (long long)GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg2 + 1, nLocal2);
        if (nLocal4 & 2)
            return 0;
    }
    return 1;
}

// 0x0000000140B85400
static int sub_0000000140B85400(int nArg1, void* pArg2, int nArg3)
{
    switch (nArg1)
    {
    case 0:
        if ((long long)pArg2 & 256)
        {
            return 0;
        }
        return 3;
    case 7:
        if ((unsigned long long)((long long)pArg2 & 0xF0000) >> 16 == 3)
        {
            return 3;
        }
    default:
        if (nArg3)
        {
            return ((int*)((void**)g_0000000145CFFC80 + (nArg1 - 4)))[0];
        }
        else
        {
            return ((int*)((void**)g_0000000145CFFC80 + (nArg1 - 4)))[1];
        }
    }
}

// 0x0000000140B854C0
static void sub_0000000140B854C0(unsigned char nArg1, Object_140B854C0* pArg2, int nArg3)
{
    Object_140B854C0_1* pLocal1 = (Object_140B854C0_1*)pArg2->p18;
    int nLocal2 = pLocal1->n00 & 4;
    int nLocal3 = pLocal1->nB4 - 2;
    int nLocal4 = sub_0000000140491100((D2SeedStrc*)(&pArg2->n1E4), nLocal3);
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
    D2_HALT_ASSERT_TEXT(nLocal3 > 0, "nSizeY > 0");
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = (nLocal5 + nLocal4) % nLocal3 + 1;
        if (nLocal2)
        {
            if (!sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 - 1, nLocal6))
            {
                continue;
            }
        }
        else
        {
            if (!sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 - 1, nLocal6) || !sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 + 2, nLocal6))
            {
                continue;
            }
        }
        void* pLocal7 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg3, nLocal6);
        void* pLocal8 = pLocal7;
        int nLocal9 = (int)((unsigned long long)((long long)pLocal8 & 0xF0000) >> 16);
        if (nLocal9 != 3)
        {
            continue;
        }
        void* pLocal10 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg3 + 1, nLocal6);
        pLocal8 = pLocal10;
        nLocal9 = (int)((unsigned long long)((long long)pLocal8 & 0xF0000) >> 16);
        if (nLocal9 == 3)
        {
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, (DRLG_LEVEL*)((Object_140B64340_1*)pArg2), nArg3, nLocal6, 28, 1, 0);
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, (DRLG_LEVEL*)((Object_140B64340_1*)pArg2), nArg3 + 1, nLocal6, 28, nLocal2 ? 3 : 2, 0);
            return;
        }
    }
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
    D2_HALT_ASSERT_TEXT(!(true), "FALSE");
}

// 0x0000000140B857C0
static void sub_0000000140B857C0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    Object_140B857C0* pLocal1 = (*(Object_140B857C0 **)&pArg2->p18);
    for (int nLocal2 = 0; nLocal2 < pLocal1->nB4; ++nLocal2)
    {
        void* pLocal3 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg3, nLocal2);
        void* pLocal4 = pLocal3;
        void* pLocal5 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nArg3, nLocal2);
        int nLocal6 = (int)pLocal5;
        int nLocal7 = sub_0000000140B85400(nLocal6, pLocal4, 1);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nArg3, nLocal2, 26, nLocal7, (unsigned char)false);
        void* pLocal8 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nArg3 + 1, nLocal2);
        pLocal4 = pLocal8;
        void* pLocal9 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nArg3 + 1, nLocal2);
        nLocal6 = (int)pLocal9;
        nLocal7 = sub_0000000140B85400(nLocal6, pLocal4, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nArg3 + 1, nLocal2, 27, nLocal7, (unsigned char)false);
    }
    if (pLocal1->n00 & 0x14)
        sub_0000000140B854C0(nArg1, (Object_140B854C0*)pArg2, nArg3);
}

// 0x0000000140B859A0
static unsigned char sub_0000000140B859A0(Object_140B859A0_2* pArg1, Object_140B859A0* pArg2)
{
    if (pArg2->n00 < pArg2->p10->n00 && pArg1->n04 > pArg2->n04 && !(pArg2->n0C & 1) && !(pArg1->n0C & 1))
        return 1;
    if (pArg2->n04 > pArg2->p10->n04 && pArg1->n00 > pArg2->n00 && !(pArg2->n0C & 1) && !(pArg1->n0C & 1))
        return 1;
    return 0;
}

// 0x0000000140B85A50
static unsigned char sub_0000000140B85A50(Object_140B85A50_1* pArg1)
{
    Object_140B85A50* pLocal1 = pArg1->p10;
    if (pArg1->n00 < pArg1->p10->n00 && pLocal1->n04 < pLocal1->p10->n04 && !(pArg1->n0C & 1) && !(pLocal1->n0C & 1))
        return 1;
    if (pArg1->n04 > pArg1->p10->n04 && pLocal1->n00 < pLocal1->p10->n00 && !(pArg1->n0C & 1) && !(pLocal1->n0C & 1))
        return 1;
    return 0;
}

// 0x0000000140B85B10
static bool sub_0000000140B85B10(Object_140B85B10* pArg1)
{
    Object_140B85B10_1* pLocal1 = (Object_140B85B10_1*)pArg1->p10;
    if (pArg1->n04 < pLocal1->n04)
    {
        return true;
    }
    if (pArg1->n00 > pLocal1->n00)
    {
        return true;
    }
    if (pArg1->n0C & 1)
    {
        return true;
    }
    if (pLocal1->n0C & 1)
    {
        return true;
    }
    return false;
}

// 0x0000000140B85B80
static void sub_0000000140B85B80(DRLG_LEVEL* pArg1)
{
    Object_140B85B80_in85B80* pLocal1 = (*(Object_140B85B80_in85B80 **)&pArg1->p18);
    Object_140B85A50_1_in85B80* pLocal2 = pLocal1->pB8;
    Object_140B85A50_1_in85B80* pLocal3 = pLocal2;
    int nLocal4 = 0;
    while (pLocal3->p10 != pLocal2)
    {
        pLocal3 = pLocal3->p10;
    }
    do
    {
        if (((bool(*)(void*, void*))sub_0000000140B859A0)(pLocal3, pLocal2))
        {
            Object_140B85A50_1_in85B80* pLocal5 = pLocal2;
            Object_140B85A50_1_in85B80* pLocal6 = nullptr;
            do
            {
                if (pLocal2 == pLocal1->pB8)
                    nLocal4 = 1;
                if (sub_0000000140B85B10((Object_140B85B10*)pLocal2))
                    break;
                if (sub_0000000140B85A50((Object_140B85A50_1*)pLocal2))
                    pLocal6 = pLocal2;
                pLocal3 = pLocal2;
                pLocal2 = pLocal2->p10;
            } while (pLocal2 != pLocal5);
            if (pLocal6)
            {
                Object_140B85A50_1_in85B80* pLocal7 = pLocal5;
                while (pLocal7 != pLocal6)
                {
                    pLocal7->n08 = 1;
                    pLocal7 = pLocal7->p10;
                }
                pLocal7->n08 = 1;
                pLocal1->n00 |= 32;
            }
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p10;
    } while (nLocal4 == 0 && pLocal2 != pLocal1->pB8);
}

// 0x0000000140B85D10
static int sub_0000000140B85D10(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    Object_140B85D10* pLocal1 = (*(Object_140B85D10 **)&pArg2->p18);
    void* pLocal2 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nArg3, nArg4);
    int nLocal3 = (int)pLocal2;
    switch (nLocal3)
    {
    case 16:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nArg3, nArg4, 25, -1, (unsigned char)false);
        pLocal1->n00 |= 64;
        return 1;
    case 17:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nArg3, nArg4, 24, -1, (unsigned char)false);
        pLocal1->n00 |= 64;
        return 1;
    }
    return 0;
}

// 0x0000000140B85E30
static int sub_0000000140B85E30(DRLG_LEVEL* pArg1)
{
    if (pArg1->eLevelId == 2)
        return 52;
    else
        return 51;
}

// 0x0000000140B85E60
static void sub_0000000140B85E60(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 39)
    {
        return;
    }
    Object_140B85E60_1* pLocal1 = (Object_140B85E60_1*)pArg2->p18;
    if (pLocal1->n00 & 12)
    {
        int nLocal2 = pLocal1->nB0 - 2;
        if (sub_0000000140B85340(pArg2, nLocal2))
        {
            sub_0000000140B857C0(nArg1, pArg2, nLocal2);
        }
    }
    if (pLocal1->n00 & 32 && !(pLocal1->n00 & 64))
    {
        int nLocal3 = 0;
        if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 481)))
        {
            int nLocal4 = 0;
            for (; nLocal4 < pLocal1->nB4 && !nLocal3; ++nLocal4)
            {
                int nLocal5 = 0;
                for (; nLocal5 < pLocal1->nB0 && !nLocal3; ++nLocal5)
                {
                    nLocal3 = sub_0000000140B85D10(nArg1, pArg2, nLocal4, nLocal5);
                }
            }
        }
        else
        {
            int nLocal6 = 0;
            for (; nLocal6 < pLocal1->nB4 && !nLocal3; ++nLocal6)
            {
                int nLocal7 = 0;
                for (; nLocal7 < pLocal1->nB0 && !nLocal3; ++nLocal7)
                {
                    nLocal3 = sub_0000000140B85D10(nArg1, pArg2, nLocal7, nLocal6);
                }
            }
        }
#line 502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        BC_VERIFY_TEXT(nLocal3, "fAdded");
    }
    if (pLocal1->n00 & 28 && !(pLocal1->n00 & 64))
    {
        int nLocal8 = pLocal1->nB0 - (pLocal1->n00 & 16 ? 4 : 5);
        int nLocal9 = pLocal1->nB4 - 4;
        int nLocal10 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 512));
        int nLocal11 = nLocal10 % 2 ? 3 : nLocal8;
        int nLocal12 = nLocal10 / 2 ? 3 : nLocal9;
        int nLocal13 = sub_0000000140B85E30(pArg2);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal11, nLocal12, nLocal13, -1, 0);
        pLocal1->n00 |= 64;
    }
}

// 0x0000000140B861D0
static void sub_0000000140B861D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 39)
        return;
    Object_140B861D0* pLocal1 = (*(Object_140B861D0 **)&pArg2->p18);
    if (pLocal1->n00 & 0x10)
    {
        int nLocal2 = pLocal1->nB0 / 2 - 1;
        if (sub_0000000140B85340(pArg2, nLocal2))
            sub_0000000140B857C0(nArg1, pArg2, nLocal2);
    }
    if (pLocal1->n00 & 0x80)
    {
        int nLocal3 = 0;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal3, 0, 3, 1, (unsigned char)false);
    }
    if (pLocal1->n00 & 0x100)
    {
        int nLocal4 = pLocal1->nB0 - 7;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal4, 0, 3, 2, (unsigned char)false);
    }
    if (pLocal1->n00 & 0x200)
    {
        int nLocal5 = 1;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal5, 2, 1, (unsigned char)false);
    }
    if (pLocal1->n00 & 0x400)
    {
        int nLocal6 = pLocal1->nB4 - 6;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal6, 2, 1, (unsigned char)false);
    }
    if (!(pLocal1->n00 & 0x40))
    {
        int nLocal7 = sub_0000000140B85E30(pArg2);
        int fAdded = 0;
        if (nLocal7 == 52)
        {
            DRLG_LEVEL* pLocal8 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)((*(void **)&pArg2->ptDrlg)), 1);
            Object_140B62BA0_1* pLocal9 = (Object_140B62BA0_1*)((unsigned char*)&pLocal8->tCoords);
            fAdded = DRLGOUTDOORS_SpawnPresetFarAway(nArg1, pArg2, pLocal9, nLocal7, -1, 1, 15);
        }
        else
            fAdded = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal7, -1, 1, 15);
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        BC_VERIFY(fAdded);
        pLocal1->n00 |= 64;
    }
}

// 0x0000000140B864C0
static void DRLGOUTWILD_SpawnCottage(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 606)))
    {
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
        if (nArg4 != 0 && (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 610)))
            DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 49, -1);
        return;
    }
    DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
    DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
}

// 0x0000000140B865B0
static int DRLGOUTWILD_SpawnSpecialPresets(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    switch (pArg2->eLevelId)
    {
    case 2:
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 46, -1);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 47, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 3:
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 48, 1);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 44, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 4:
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 160, -1);
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 45, -1);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 162, -1, 0, 15);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 47, 1);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 42, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 5:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 161, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 41, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 40, -1, 0, 15);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 48, 1);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 43, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 6:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 163, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 38, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 39, -1, 0, 15);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 47, 1);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 42, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 7:
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 48, 1);
        DRLGOUTWILD_SpawnCottage(nArg1, pArg2, 43, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 17:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 1, 1, 108, -1, (unsigned char)false);
        break;
    case 39:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 50, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 46, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 38, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 39, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        return DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
    }
}

