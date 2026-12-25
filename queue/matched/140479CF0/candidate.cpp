// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5A0;
struct Object_140479CF0;
struct Object_140479CF0_1;
struct Object_140479CF0_1
{
    void* _unk0x00[2];
};
struct Object_140479CF0
{
    char _unk0x00[0x20];
};
struct Object_14035E5A0
{
    unsigned int n00;                       // 0x00
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403541E0(void*, void*);   // 0x00000001403541E0
void* sub_0000000140354210(void*, void*);   // 0x0000000140354210
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035A8C0(void*, int);   // 0x000000014035A8C0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_000000014035E670(void*, void*);   // 0x000000014035E670
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_0000000140477560(void*, void*);   // 0x0000000140477560
void* sub_0000000140477C30(void*);   // 0x0000000140477C30
bool sub_00000001404786E0(void**, void*);   // 0x00000001404786E0
bool sub_0000000140478730(void**, void*);   // 0x0000000140478730

// 0x0000000140479CF0
void* sub_0000000140479CF0(Object_14035E5A0* pArg1, void* pArg2, void* pArg3)
{
#line 1473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->n00 > 0, "data_.o.size > 0");
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035DD90(pArg1), "GetMembersPointer() != 0");
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001403541B0((void**)pLocal2, (void**)sub_000000014035E670(pArg1, &pLocal3));
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_0000000140478730((void**)pArg3, pLocal4) && (pLocal7 = *(void**)(pLocal8 = &pLocal6, sub_00000001403541B0((void**)pLocal8, (void**)View(pArg1, &pLocal5))), sub_00000001404786E0((void**)pArg3, pLocal7)), "m >= MemberBegin() && m < MemberEnd()");
    void* pLocal9;
    sub_00000001403541E0(&pLocal9, &((Object_140479CF0*)sub_000000014035DD90(pArg1))[(unsigned long long)(pArg1->n00 - 1)]);
    Object_140479CF0_1 tLocal10;
    void* pLocal11;
    Object_140479CF0_1* pLocal12;
    if (pArg1->n00 > 1 && (pLocal11 = *(void**)(pLocal12 = &tLocal10, sub_00000001403541B0((void**)pLocal12, &pLocal9)), sub_0000000140357070(pArg3, pLocal11)))
    {
        void* pLocal13 = sub_0000000140477C30(&pLocal9);
        sub_0000000140477560(sub_0000000140477C30(pArg3), pLocal13);
    }
    else
    {
        void* pLocal14 = sub_00000001403574D0(pArg3);
        sub_000000014035A8C0(pLocal14, 0);
    }
    --pArg1->n00;
    sub_0000000140354210(pArg2, pArg3);
    return pArg2;
}
