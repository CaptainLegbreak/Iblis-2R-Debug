// Source/D2Client/Game/AutoGoldManager.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2Client/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405F0440;
struct Object_1405F0440_1;
struct Object_1405F0480;
struct Object_1405F05F0;
struct Object_1405F05F0_1;
struct Object_1405F0770;
struct Object_1405F0770_1;
struct Object_1405F0B70;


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
struct Object_1405F0770
{
    Object_1405F0770_1* p00;                // 0x00
    Object_1405F0770_1** p08;               // 0x08
    long long n10;                          // 0x10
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
void sub_00000001405F0770(Object_1405F0770* pArg1, Object_1405F0770* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140528C30(&nLocal1, pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg2 != pArg1, "p != &m_end");
    pArg2->p00->p08 = pArg2->p08;
    *pArg2->p08 = pArg2->p00;
    Object_1405F0770* pLocal2 = pArg2;
    sub_0000000140535320(&nLocal1, pLocal2);
    --pArg1->n10;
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

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001405EF3B0, 0x00000001405EF740
