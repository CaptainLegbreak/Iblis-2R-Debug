// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403CC5E0;
struct Object_1403CC5E0_1;
struct Object_1403CC5E0_2;
struct Object_1403CC5E0_3;
struct Object_1403CC5E0_3
{
    char _unk0x00[0x10];
};
struct Object_1403CC5E0_2
{
    void* _unk0x00[3];
};
struct Object_1403CC5E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403CC5E0_3 t50;                 // 0x50
};
struct Object_1403CC5E0
{
    void* _unk0x00[10];
};

void* sub_00000001403C9840(void*, void*, void*, void*);   // 0x00000001403C9840
void* sub_00000001403CDF90(void*, void*);   // 0x00000001403CDF90
void* sub_00000001403D2FA0(void*, void*, void*);   // 0x00000001403D2FA0
void* sub_00000001403D4460(void*, void*);   // 0x00000001403D4460
void sub_00000001403D4C30(void*);   // 0x00000001403D4C30
void sub_00000001403D5020(void*);   // 0x00000001403D5020
void* sub_00000001403D5300(void*, void*);   // 0x00000001403D5300
void* sub_00000001403D5A90(void*);   // 0x00000001403D5A90
void* sub_00000001403DBB10(void*);   // 0x00000001403DBB10
void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0
bool sub_00000001403DC610(void*);   // 0x00000001403DC610

// 0x00000001403CC5E0
void* sub_00000001403CC5E0(Object_1403CC5E0_1* pArg1, void* pArg2)
{
    Object_1403CC5E0 tLocal1;
    sub_00000001403D2FA0(&tLocal1, sub_00000001403DC610(&pArg1->n20) ? sub_00000001403DBB10(&pArg1->n20) : nullptr, (void*)256);
    void* pLocal2;
    sub_00000001403D4460(&pLocal2, pArg1);
    Object_1403CC5E0_2 tLocal3;
    pArg1->t50 = *(Object_1403CC5E0_3*)sub_00000001403C9840(&tLocal1, &tLocal3, pArg2, pArg1);
    if (sub_00000001403D5A90(&pArg1->t50))
    {
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        D2_ASSERT_TEXT(sub_00000001403DC2D0(&pArg1->n20) == (void*)16, "stack_.GetSize() == sizeof(ValueType)");
        void* pLocal4 = &pArg1->n20;
        sub_00000001403D5300(pArg1, sub_00000001403CDF90(pLocal4, (void*)1));
    }
    Object_1403CC5E0_1* pLocal5 = pArg1;
    sub_00000001403D5020(&pLocal2);
    sub_00000001403D4C30(&tLocal1);
    return pLocal5;
}
