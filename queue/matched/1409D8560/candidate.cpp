// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409DEA40;
struct Object_1409F4B40;
struct Object_140A6CA10;
struct Object_1409D8560;
struct Object_1409D8560_1;
struct Object_1409D8560_2;
struct Object_1409D8560_3;
struct Object_1409D8560_4;
struct Object_1409D8560
{
    Object_1409D8560_4* p00;            // 0x00
};
struct Object_1409D8560_2
{
    int _unk0x00[1];
};
struct Object_1409D8560_3
{
    char _unk0x00[0x6];
};
struct Object_1409D8560_1
{
    short n00;                          // 0x00
    char _unk0x02[0x36];
    Object_1409D8560_3 a38[2];
    Object_1409D8560_2 a44[1];
};
struct Object_1409D8560_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001409DEA40(void*, void*, Object_1409DEA40*, int);   // 0x00000001409DEA40
bool sub_00000001409DEE60(void*);   // 0x00000001409DEE60
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10

// 0x00000001409D8560
bool sub_00000001409D8560(void* pArg1, void* hSkill)
{
#line 1878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return false;
    }
    Object_1409D8560* pLocal1 = (Object_1409D8560*)hSkill;
    Object_1409D8560_1* ptData = (Object_1409D8560_1*)pLocal1->p00;
#line 1885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    if (!ptData)
    {
        return false;
    }
    if ((short)((unsigned short*)(&ptData->a44[0]))[0] <= 0 && (short)((unsigned short*)(&ptData->a38[0]))[0] <= 0)
    {
        return true;
    }
    void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x767);
    if (!pLocal3)
    {
        return false;
    }
    void* pLocal4 = sub_0000000140A6C8B0(pLocal3, 4);
    void* pLocal5 = sub_0000000140A6C8B0(pLocal3, 5);
    if (ptData->n00 == 4 || ptData->n00 == 5)
    {
        void* pLocal6 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal3);
        if (pLocal6 == pLocal4)
        {
            pLocal4 = 0;
        }
        else
        {
            if (pLocal6 == pLocal5)
            {
                pLocal5 = 0;
            }
        }
    }
    if (pLocal1->p00->a24[5] & ((int*)gdwBitMasks)[5] && !sub_00000001409DEE60(pLocal4) && !sub_00000001409DEE60(pLocal5))
    {
        return false;
    }
    if (sub_00000001409DEA40(pLocal4, pLocal5, (Object_1409DEA40*)ptData, 0))
    {
        return sub_00000001409DEA40(pLocal5, pLocal4, (Object_1409DEA40*)ptData, 1) ? true : false;
    }
    else
    {
        if (sub_00000001409DEA40(pLocal4, pLocal5, (Object_1409DEA40*)ptData, 1))
        {
            return sub_00000001409DEA40(pLocal5, pLocal4, (Object_1409DEA40*)ptData, 0) ? true : false;
        }
    }
    return false;
}
