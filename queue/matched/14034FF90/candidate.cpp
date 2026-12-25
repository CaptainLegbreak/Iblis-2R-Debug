// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14034FF90;
struct Object_140357610;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_14034FF90
{
    void* _unk0x00[2];
};

bool sub_0000000140350D70(void*, void*);   // 0x0000000140350D70
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354210(void*, void*);   // 0x0000000140354210
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357610(Object_140357610**);   // 0x0000000140357610
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_000000014035E670(void*, void*);   // 0x000000014035E670
void* View(void*, void*);   // 0x000000014035E6F0

// 0x000000014034FF90
void* sub_000000014034FF90(Object_14035E5A0* pArg1, void* pArg2, Object_14035E5E0* pArg3)
{
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg3), "name.IsString()");
    void* pLocal1;
    sub_000000014035E670(pArg1, &pLocal1);
    Object_14034FF90 tLocal2;
    void* pLocal3;
    void* pLocal4;
    for (; sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)(pLocal4 = &pLocal3), (void**)View(pArg1, &tLocal2))); sub_0000000140357610((Object_140357610**)(&pLocal1)))
    {
        if (sub_0000000140350D70(pArg3, sub_00000001403574D0(&pLocal1)))
            break;
    }
    sub_0000000140354210(pArg2, &pLocal1);
    return pArg2;
}
