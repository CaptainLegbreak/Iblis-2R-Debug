// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DEC20;
struct Object_14035E5A0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1403DEC20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};

void* sub_000000014035DD90(void*);   // 0x000000014035DD90
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_00000001403DD210(Object_14035E5A0*, unsigned int, void*);   // 0x00000001403DD210
void sub_00000001403DEC20(Object_1403DEC20*, Object_1403DEC20*);   // 0x00000001403DEC20

// 0x00000001403D9740
void* sub_00000001403D9740(Object_14035E5A0* pArg1, Object_14035E5E0* pArg2, Object_1403DEC20* pArg3, void* pArg4)
{
#line 1288 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1289 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg2), "name.IsString()");
    Object_14035E5A0* pLocal1 = pArg1;
    if (pLocal1->n00 >= pLocal1->n04)
    {
        void* pLocal2 = pArg4;
        sub_00000001403DD210(pArg1, pLocal1->n04 == 0 ? 16 : (pLocal1->n04 + 1) / 2 + pLocal1->n04, pLocal2);
    }
    Object_1403DEC20* pLocal3 = (Object_1403DEC20*)sub_000000014035DD90(pArg1);
    Object_1403DEC20* pLocal4 = &pLocal3[(unsigned long long)pLocal1->n00];
    sub_00000001403DEC20(pLocal4, (Object_1403DEC20*)pArg2);
    Object_1403DEC20* pLocal5 = (Object_1403DEC20*)(&pLocal3[(unsigned long long)pLocal1->n00].n10);
    sub_00000001403DEC20(pLocal5, pArg3);
    ++pLocal1->n00;
    return pArg1;
}
