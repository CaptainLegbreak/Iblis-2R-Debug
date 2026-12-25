// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140C9B880;
struct Object_140C9B880_1;
struct Object_140C9B880_2;
struct Object_140C9B880_3;
struct Object_140C9B880_4;
struct Object_140C9B880_1
{
    void* _unk0x00[1];
};
struct Object_140C9B880_2
{
    void* _unk0x00[1];
};
struct Object_140C9B880_3
{
    void* _unk0x00[1];
};
struct Object_140C9B880
{
    char _unk0x00[0x2238];
    Object_140C9B880_1 a2238[128];
    Object_140C9B880_2 a2638[384];
    Object_140C9B880_3 a3238[1];
};
struct Object_140C9B880_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20

// 0x0000000140C9B880
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880* ptGame, int nArg2, void* pArg3, void* pfnIterate)
{
#line 1839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pfnIterate, "pfnIterate");
    Object_140C9B880_4* pLocal1 = 0;
    if (!nArg2)
    {
        pLocal1 = (Object_140C9B880_4*)(&ptGame->a2238[0]);
    }
    else
    {
        if (nArg2 == 1)
        {
            pLocal1 = (Object_140C9B880_4*)(&ptGame->a2638[0]);
        }
        else
        {
            if (nArg2 == 3)
            {
                pLocal1 = (Object_140C9B880_4*)(&ptGame->a3238[0]);
            }
            else
            {
                return 0;
            }
        }
    }
    int nLocal2 = 0;
    for (; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = pLocal1->p00;
        while (pLocal3)
        {
            void* pLocal4 = SUNIT_GetNextUnitFromList(pLocal3);
            if (!StatsGetState((UNIT*)pLocal3, 7) && !StatsGetState((UNIT*)pLocal3, 186))
            {
                void* pLocal5 = pfnIterate;
                int nLocal6 = ((int (*)(void*, void*, void*))pLocal5)(ptGame, pLocal3, pArg3);
                if (nLocal6 == 1)
                {
                    return (UNIT*)pLocal3;
                }
            }
            pLocal3 = pLocal4;
        }
        pLocal1 = (Object_140C9B880_4*)(&pLocal1->n08);
    }
    return 0;
}
