// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140618580;
struct Object_140618580_1;
struct UNIT;
struct Object_140616340;
struct Object_140616340_1;
struct Object_140616340_2;
struct Object_140616340_3;
struct Object_140616340_4;
struct Object_140616340_5;
struct Object_140616340_6;
struct Object_140616340_7;
struct Object_140616340_6
{
    int _unk0x00[1];
};
struct Object_140616340
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0xA4];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1F8];
    unsigned short n2B4;                // 0x2B4
    unsigned short n2B6;                // 0x2B6
    Object_140616340_6 a2B8[50];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140616340_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    unsigned short n3C;                 // 0x3C
    char _unk0x3E[0x2];
    unsigned short n40;                 // 0x40
    char _unk0x42[0x2];
    unsigned char n44;                  // 0x44
};
struct Object_140616340_2
{
    int n00;                            // 0x00
};
struct Object_140616340_3
{
    int n00;                            // 0x00
};
struct Object_140616340_4
{
    int n00;                            // 0x00
};
struct Object_140616340_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140616340_7
{
    int n00;                            // 0x00
};

void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AD4140(void*);   // 0x0000000140AD4140
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140616340
void sub_0000000140616340(void* pArg1, void* pArg2, Object_140616340_7* pArg3)
{
    Object_140616340_1* ptParamsPath = (Object_140616340_1*)pArg2;
#line 1889 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    D2_ASSERT_TEXT(ptParamsPath, "ptParamsPath");
    Object_140616340* ptPath = (Object_140616340*)sub_00000001409F41F0((UNIT*)pArg1);
#line 1892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    D2_ASSERT_TEXT(ptPath, "ptPath");
    ptPath->nB8 = ptParamsPath->n39;
    if (ptPath->nB8 <= 0)
    {
        ptPath->n380 = 0;
    }
    else
    {
        sub_0000000140AD4140(ptPath);
    }
    Object_140616340_2 tLocal3;
    tLocal3.n00 = 50 - ptPath->n380;
    Object_140616340_3 tLocal4;
    tLocal4.n00 = ptParamsPath->n38;
    int nLocal5 = ((Object_140616340_4*)sub_0000000140618580((Object_140618580*)(&tLocal4), (Object_140618580_1*)(&tLocal3)))->n00;
    if (ptParamsPath->n38 > 0 && nLocal5 > 0)
    {
        int nLocal6 = (int)((long long)nLocal5 << 2);
        memcpy(&((Object_140616340_5*)(&ptPath->a2B8[(unsigned int)ptPath->n380]))->n00, &ptParamsPath->n44, (long long)nLocal6);
        ptPath->n380 = (unsigned char)(ptPath->n380 + nLocal5);
        if (ptPath->nB8 > 0)
        {
            sub_0000000140AD4140(ptPath);
        }
    }
    if (ptPath->n380 > 0)
    {
        ptPath->n2B4 = ptParamsPath->n3C;
        ptPath->n2B6 = ptParamsPath->n40;
        int nLocal7 = *(int*)((char*)ptPath + (long long)(ptPath->n380 - 1) * 4 + 696);
        if (*(unsigned short*)((char*)&nLocal7 + 0) != ptPath->n10 || *(unsigned short*)((char*)&nLocal7 + 2) != ptPath->n12)
        {
            *(int*)((char*)ptPath + 16) = nLocal7;
            pArg3->n00 = nLocal7;
        }
        ptPath->n381 = 1;
    }
}
