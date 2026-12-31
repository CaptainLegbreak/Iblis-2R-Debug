// Source/D2Client/Game/BVT/ProcessGameplayBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


struct Duration_1408241A0;
struct Object_140824AC0;
struct Object_1408276F0_1;
struct Steps_140827010;


struct Duration_1408241A0
{
    Duration_1408241A0(const int&, int);   // 0x00000001408241A0
    void* _unk0x00;
};
struct Object_140824AC0
{
    unsigned char n00;                      // 0x00
};
struct Object_1408276F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Steps_140827010
{
    Steps_140827010(std::initializer_list<BVTTask>, void*);   // 0x0000000140827010
    // iblis: differs a list of elements is passed
    ~Steps_140827010();   // 0x00000001408273A0
    void* _unk0x00[3];
};

extern int g_000000014998661C;   // 0x000000014998661C
extern int animationCount;   // 0x0000000149E8E82C
extern unsigned char g_0000000149E8E830;   // 0x0000000149E8E830


// 0x0000000140823980
void sub_0000000140823980(int nFasterCast, int nFramesPerCast, bool bHD)
{
    int nSkill = 47;
    BVTTime tTime(Duration_1408241A0(60, 0));
    unsigned char nAllocator;
    Steps_140827010 tSteps(std::initializer_list<BVTTask>{
        sub_00000001408D0240(1),
        BVTTask([nSkill, bHD, nFasterCast]() {
            sub_00000001407567D0(nSkill, 0);
            if (bHD == D2HDGetHDRendererOn())
                sub_0000000140FFCB40();
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            if (pLocal1)
                STATLIST_SetUnitStat(pLocal1, 105, nFasterCast, 0);
        }, 3000),
        BVTTask([nSkill]() { sub_0000000140756560(1); }, 3000),
        BVTTask([nSkill]() {
            sub_0000000140756680(1);
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            if (pLocal1)
            {
                if (pLocal1->hAnimSequence)
                {
                    if (!g_0000000149E8E830)
                    {
                        g_0000000149E8E830 = 1;
                        ++animationCount;
                    }
                    else if (pLocal1->nAnimLength > g_000000014998661C)
                        ++animationCount;
                    g_000000014998661C = pLocal1->nAnimLength;
                }
                else
                {
                    if (g_0000000149E8E830)
                    {
                        ++animationCount;
                        g_0000000149E8E830 = 0;
                    }
                    else if (pLocal1->nAnimFrame < g_000000014998661C)
                        ++animationCount;
                    g_000000014998661C = pLocal1->nAnimFrame;
                }
                STATLIST_SetUnitStat(pLocal1, 8, sub_0000000140916110(pLocal1), 0);
            }
        }, tTime),
        BVTTask([tTime, nFramesPerCast]() {
            void* pLocal1;
            sub_0000000140824A50(&pLocal1, (void*)"(", (int*)(&nFramesPerCast));
            Object_1408276F0_1* pLocal2 = (Object_1408276F0_1*)sub_0000000140824AC0((void*)&tTime, &pLocal1);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
            BC_ASSERT_SAY((long long)animationCount <= (long long)(&pLocal2->n01), (&c0 = *(char*)(&pLocal2)), "animationCount <= expectedCasts + 1", "\"Too many casts occurred: %d > %d + 1\"", return sub_0000000140824D80(&record, (void*)"Too many casts occurred: %d > %d + 1", &animationCount, (&c0)););
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
            BC_ASSERT_SAY((long long)animationCount >= (long long)pLocal2, (&c0 = *(char*)(&pLocal2)), "animationCount >= expectedCasts", "\"Too few casts occurred: %d < %d\"", return sub_0000000140824BF0(&record, (void*)"Too few casts occurred: %d < %d", &animationCount, (&c0)););
        }, 100) }, sub_0000000140826D10(&nAllocator));
    sub_00000001408DC2F0(&tSteps);
}

// 0x0000000140824A50
void* sub_0000000140824A50(void* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1;
    long long nLocal2 = (long long)sub_0000000140347B40(sub_0000000140384DE0(&pLocal1, pArg2)) * (long long)*pArg3;
    sub_0000000140379D00(pArg1, &nLocal2, nullptr);
    return pArg1;
}

// 0x0000000140824AC0
void* sub_0000000140824AC0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    return (void*)((long long)(&((Object_140824AC0*)sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg1)))->n00) / (long long)sub_0000000140347B20(sub_0000000140824820(&pLocal1, pArg2, nullptr)));
}

// 0x0000000140826720
void* sub_0000000140826720(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140828B00(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_0000000140828B00(pArg2) * 0x3B9ACA00;
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = sub_0000000140828B00(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140828B00(pArg2) * 0x3B9ACA00;
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}

