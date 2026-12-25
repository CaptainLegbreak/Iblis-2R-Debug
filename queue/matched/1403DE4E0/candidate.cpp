// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC2A0;
struct Object_1403DE4E0;
struct Object_1403DE4E0_1;
struct Object_1403DE4E0_1
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403DE4E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x33];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0xB];
    int n48;                                // 0x48
};

void* sub_00000001403CF020(void*);   // 0x00000001403CF020
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void sub_00000001403DEA40(void*, unsigned char);   // 0x00000001403DEA40
void* sub_00000001403E1AD0(void*);   // 0x00000001403E1AD0

// 0x00000001403DE4E0
void sub_00000001403DE4E0(Object_1403DE4E0* pArg1, int nArg2)
{
    if (sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)))
    {
        Object_1403DE4E0_1* pLocal1 = (Object_1403DE4E0_1*)sub_00000001403CF020(&pArg1->n08);
        if (pLocal1->n08)
        {
            if (pLocal1->n00 > 0)
            {
                void* pLocal2 = pArg1->p00;
                sub_00000001403DEA40(pLocal2, 44);
                if (pArg1->n48 & 1)
                {
                    void* pLocal3 = pArg1->p00;
                    sub_00000001403DEA40(pLocal3, 32);
                }
            }
            if (!(pArg1->n48 & 1))
            {
                void* pLocal4 = pArg1->p00;
                sub_00000001403DEA40(pLocal4, 10);
                sub_00000001403E1AD0(pArg1);
            }
        }
        else
        {
            if (pLocal1->n00 > 0)
            {
                if (!(pLocal1->n00 % 2))
                {
                    void* pLocal5 = pArg1->p00;
                    sub_00000001403DEA40(pLocal5, 44);
                    void* pLocal6 = pArg1->p00;
                    sub_00000001403DEA40(pLocal6, 10);
                }
                else
                {
                    void* pLocal7 = pArg1->p00;
                    sub_00000001403DEA40(pLocal7, 58);
                    void* pLocal8 = pArg1->p00;
                    sub_00000001403DEA40(pLocal8, 32);
                }
            }
            else
            {
                void* pLocal9 = pArg1->p00;
                sub_00000001403DEA40(pLocal9, 10);
            }
            if (!(pLocal1->n00 % 2))
                sub_00000001403E1AD0(pArg1);
        }
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
        D2_ASSERT_TEXT(pLocal1->n08 || pLocal1->n00 % 2 || nArg2 == 5, "type == kStringType");
        ++pLocal1->n00;
        return;
    }
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT_TEXT(!pArg1->n3C, "!Base::hasRoot_");
    pArg1->n3C = 1;
}
