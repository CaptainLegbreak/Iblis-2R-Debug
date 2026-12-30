// Source/D2Client/Game/AutoGoldManager.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/ProgramTypes.h"
#include "tracy/Tracy.hpp"
#include <new>
#include "bc/assert.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct Object_1405F0440;
struct Object_1405F0440_1;
struct Object_1405F0480;
struct Object_1405F05F0;
struct Object_1405F05F0_1;
struct Object_1405F0770_1;
struct Object_1405F0B70;
struct AutoGoldManager
{
    bool UnitTestSelect(UNIT*, UNIT*);     // 0x00000001405EF3B0
    void UpdateAutoGold(UNIT*, unsigned long);   // 0x00000001405EF740
};


struct Object_1405F0440_1
{
    char _unk0x00[0x10];
};
struct Object_1405F0440
{
    char _unk0x00[0x10];
    Object_1405F0440_1 t10;                 // 0x10
};
struct Object_1405F0480
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1405F05F0
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1405F05F0_1
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1405F0770_1
{
    char _unk0x00[0x8];
    Object_1405F0770_1** p08;               // 0x08
};
struct Object_1405F0B70
{
    unsigned char n00;                  // 0x00
};


struct Object_142A47E70;
struct Object_1405EF3B0_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_1405EF3B0_2
{
    void* p00;                          // 0x00
};
struct Object_1405EF3B0_3
{
    void* _unk0x00[2];
};
struct Object_1405EF3B0_4
{
    Object_1405EF3B0_4() = default; Object_1405EF3B0_4(int);
    int n00;                            // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
};

struct Object_140391BE0;
struct Object_1405EF740_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1405EF740_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_1405EF740_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405EF740_5
{
    void* p00;                          // 0x00
};

// 0x00000001405EF3B0
bool AutoGoldManager::UnitTestSelect(UNIT* pArg2, UNIT* pArg3)
{
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp"
    ZoneScoped;
    int nLocal2 = ((int(*)(UNIT*))UnitGetType)(pArg3);
    if (nLocal2 != 4 || ITEMSGetType(pArg3) != 4)
    {
        return true;
    }
    void* pLocal4 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
    if (!sub_0000000141422BB0(pLocal4, pArg3))
    {
        return true;
    }
    void* pLocal6 = sub_00000001403A8AB0(sub_000000014051D4C0());
    float fLocal7 = sub_00000001405E6020((TargetingController*)pLocal6, pArg2, pArg3, 8);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()))
    {
        if (UnitGetMode(pArg3) == 5 || UnitGetMode(pArg3) == 3)
        {
            unsigned char nLocal8 = 1;
            void* pLocal9 = this;
            void* pLocal10;
            sub_00000001405F0A20(pLocal9, &pLocal10);
            void* pLocal12;
            void* pLocal11;
            for (; (pLocal11 = this, sub_00000001405F04F0(&pLocal10, sub_00000001405F0AA0(pLocal11, &pLocal12))); sub_00000001405F0560(&pLocal10))
            {
                Object_1405EF3B0_1* pLocal13 = (Object_1405EF3B0_1*)sub_00000001405F0540(&pLocal10);
                void* pLocal14 = UnitGetFromId(pLocal13->n00, 4);
                if (pLocal14 == pArg3)
                {
                    nLocal8 = 0;
                    if (fLocal7 != -1.0f)
                    {
                        pLocal13->f04 = fLocal7;
                    }
                    else
                    {
                        void* pLocal15 = this;
                        void* pLocal17;
                        void* pLocal16 = ((Object_1405EF3B0_2*)sub_00000001405F0590(&pLocal10, &pLocal17, 0))->p00;
                        Object_1405EF3B0_3 tLocal18;
                        sub_00000001405F0AE0(pLocal15, &tLocal18, pLocal16);
                    }
                    break;
                }
            }
            if (nLocal8 && fLocal7 != -1.0f)
            {
                Object_1405EF3B0_4 tLocal19;
                sub_00000001405F0480((Object_1405F0480*)(&tLocal19));
                tLocal19.n00 = UnitGetIdEx(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp", 75);
                tLocal19.f04 = fLocal7;
                tLocal19.n08 = sub_0000000140369110();
                if (UnitGetMode(pArg3) == 5)
                {
                    tLocal19.n0C = 1;
                }
                void* pLocal20 = this;
                sub_00000001405F0B70((Object_1405F0B70*)pLocal20, &tLocal19);
            }
        }
        bool nLocal21 = UnitTestFlagEx(pArg3, 0x400) && !pArg3->nE8;
        return sub_000000014036B430() != 1 || nLocal21;
    }
    return true;
}

// 0x00000001405EF740
void AutoGoldManager::UpdateAutoGold(UNIT* pArg2, unsigned long nArg3)
{
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp"
    ZoneScoped;
    int nLocal2 = UNITS_GetInventoryGoldLimit(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 14, 0);
    void* pLocal4 = UnitGetPath(pArg2);
    bool nLocal5 = pLocal4 && sub_00000001409E9F30((D2DynamicPathStrc*)pLocal4) && sub_00000001404A13E0(pArg2);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && nLocal3 < nLocal2 && nLocal5 && !INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp", 109)))
    {
        unsigned char nLocal6 = 0;
        sub_00000001405F0BF0(&((Object_1405EF740_1*)this)->n00);
        void* pLocal7 = this;
        void* pLocal8;
        sub_00000001405F0A20(pLocal7, &pLocal8);
        void* pLocal9;
        void* pLocal10;
        for (; (pLocal9 = this, sub_00000001405F04F0(&pLocal8, sub_00000001405F0AA0(pLocal9, &pLocal10))); sub_00000001405F0560(&pLocal8))
        {
            Object_1405EF740_2* pLocal11 = (Object_1405EF740_2*)sub_00000001405F0540(&pLocal8);
            int nLocal12 = pLocal11->n0C ? ((Object_1405EF740_1*)this)->n20 : ((Object_1405EF740_1*)this)->n24;
            if (!nLocal6 && nArg3 > (unsigned int)(pLocal11->n08 + nLocal12))
            {
                UNIT* pLocal13 = (UNIT*)UnitGetFromId(pLocal11->n00, 4);
                if (pLocal13 && (!UnitTestFlagEx((UNIT*)pLocal13, 0x400) || pLocal13->nE8))
                {
                    Object_1405EF740_4 tLocal14;
                    ((void(*)(UNIT*, Object_140391BE0*))sub_0000000140391BE0)((UNIT*)pLocal13, (Object_140391BE0*)(&tLocal14));
                    unsigned short nLocal15 = sub_00000001403682C0();
                    *(unsigned char*)((char*)&nLocal15 + 0) = 0;
                    ((Object_1405EF740_1*)this)->p18 = pLocal13;
                    ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pArg2, 7, (int)tLocal14.f00, (int)tLocal14.f04, nLocal15);
                    ((Object_1405EF740_1*)this)->p18 = 0;
                    nLocal6 = 1;
                }
                void* pLocal16 = this;
                void* pLocal18;
                void* pLocal17 = ((Object_1405EF740_5*)sub_00000001405F0590(&pLocal8, &pLocal18, 0))->p00;
                void* pLocal19;
                sub_00000001405F0AE0(pLocal16, &pLocal19, pLocal17);
            }
        }
    }
}

// 0x00000001405EFA50
unsigned char sub_00000001405EFA50(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 4 || ITEMSGetType(pArg2) != 4)
        return 0;
    int nLocal2 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp"), 151);
    void* pLocal3 = pArg1;
    void* pLocal4;
    sub_00000001405F0A20(pLocal3, &pLocal4);
    void* pLocal5;
    void* pLocal6;
    for (; sub_00000001405F04F0(&pLocal4, sub_00000001405F0AA0(pLocal6 = pArg1, &pLocal5)); sub_00000001405F0560(&pLocal4))
    {
        int* pLocal7;
        if (*(pLocal7 = (int*)sub_00000001405F0540(&pLocal4)) == nLocal2)
            return 1;
    }
    return 0;
}

// 0x00000001405F0440
void* sub_00000001405F0440(Object_1405F0440* pArg1, Object_1405F0440_1* pArg2)
{
    pArg1->t10 = *pArg2;
    return pArg1;
}

// 0x00000001405F0480
void* sub_00000001405F0480(Object_1405F0480* pArg1)
{
    pArg1->n00 = -1;
    pArg1->f04 = -1.0f;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    return pArg1;
}

// 0x00000001405F05F0
bool sub_00000001405F05F0(Object_1405F05F0* pArg1, Object_1405F05F0_1* pArg2)
{
    return pArg1->f04 > pArg2->f04;
}

// 0x00000001405F0770
void sub_00000001405F0770(Object_140535190* pArg1, Object_140535190* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140528C30(&nLocal1, pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    BC_ASSERT_TEXT(pArg2 != pArg1, "p != &m_end");
    ((Object_1405F0770_1 *)pArg2->p00)->p08 = ((Object_1405F0770_1 **)pArg2->p08);
    *((Object_1405F0770_1 **)pArg2->p08) = ((Object_1405F0770_1 *)pArg2->p00);
    Object_140535190* pLocal2 = pArg2;
    sub_0000000140535320(&nLocal1, pLocal2);
    --(*(long long*)&pArg1->p10);
}

// 0x00000001405F0B70
void sub_00000001405F0B70(Object_1405F0B70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001405F0730(pArg1);
    void* pLocal2 = operator new(32, pLocal1);
    sub_00000001405F0440((Object_1405F0440*)pLocal2, (Object_1405F0440_1*)pArg2);
    sub_00000001405F0850(pArg1, pLocal1, &pArg1->n00);
}

// 0x00000001405F0BF0
void sub_00000001405F0BF0(void* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405EFFE0(pArg1, nLocal1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 
