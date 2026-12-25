// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141975800;
struct Object_141975B90;
struct Object_141975B90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x21];
    unsigned char n2A;                  // 0x2A
};

bool sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
// iblis: differs the result is used here
void* sub_00000001414C61D0(void*);   // 0x00000001414C61D0
void* sub_00000001416FDC60(void*, void*);   // 0x00000001416FDC60
bool sub_0000000141975800(Object_141975800*, void*, int, unsigned char);   // 0x0000000141975800
void sub_0000000141977830(void*, void*);   // 0x0000000141977830
void sub_0000000141977860(void*, unsigned char);   // 0x0000000141977860
bool sub_0000000141978040(void*, void*);   // 0x0000000141978040
void* sub_0000000141979580(void*);   // 0x0000000141979580

// 0x0000000141975B90
bool sub_0000000141975B90(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Jobs.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0, "lowestPriorityAllowed >= 0");
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Jobs.cpp"
    D2_ASSERT_TEXT(nArg3 <= 2, "lowestPriorityAllowed <= int(Jobs::JobPriority::Maximum)");
    void* pLocal1;
    sub_00000001416FDC60(&pLocal1, 0);
    if (sub_0000000141975800((Object_141975800*)pArg2, &pLocal1, nArg3, nArg4))
    {
        void* pLocal2 = &((Object_141975B90*)sub_00000001414C61D0(&pLocal1))->n08;
        void* pLocal3 = sub_0000000141979580(&pLocal1);
        unsigned char nLocal4 = (unsigned char)sub_0000000141978040(pLocal2, &pLocal3);
        sub_0000000141977830(&((Object_141975B90*)sub_00000001414C61D0(&pLocal1))->n08, 0);
        sub_0000000141977860(&((Object_141975B90*)sub_00000001414C61D0(&pLocal1))->n2A, nLocal4 ? (unsigned char)1 : (unsigned char)2);
        unsigned char nLocal5 = 1;
        sub_00000001414C3BA0(&pLocal1);
        return *(bool*)&nLocal5;
    }
    else
    {
        unsigned char nLocal6 = 0;
        sub_00000001414C3BA0(&pLocal1);
        return *(bool*)&nLocal6;
    }
    return sub_00000001414C3BA0(&pLocal1);
}
