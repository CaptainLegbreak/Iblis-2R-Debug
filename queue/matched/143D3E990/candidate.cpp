// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143D3E990;
struct Object_143D3E990_1;
struct Object_143D3E990_2;
struct Object_143D3E990_3;
struct Object_143D3E990_4;
struct Object_143D3E990_4
{
    void* _unk0x00[3];
};
struct Object_143D3E990_3
{
    void* _unk0x00[2];
};
struct Object_143D3E990_2
{
    void* _unk0x00[2];
};
struct Object_143D3E990_1
{
    void* _unk0x00[2];
};
struct Object_143D3E990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

extern unsigned char g_000000014861335F;   // 0x000000014861335F
void* sub_0000000143C7A4E0(void*);   // 0x0000000143C7A4E0
void* sub_0000000143C7A670(void*);   // 0x0000000143C7A670
void sub_0000000143C7C140(void*);   // 0x0000000143C7C140
void sub_0000000143C7C180(void*);   // 0x0000000143C7C180
void* sub_0000000143D3E530(void*, void*);   // 0x0000000143D3E530
void* sub_0000000143D3E580(void*, void*, unsigned char);   // 0x0000000143D3E580
void* sub_0000000143D3E740(void*, void*);   // 0x0000000143D3E740
void* sub_0000000143D3E790(void*, void*, unsigned char);   // 0x0000000143D3E790
void* sub_0000000143D41710(void*, void*);   // 0x0000000143D41710
void* sub_0000000143D417A0(void*, void*);   // 0x0000000143D417A0

// 0x0000000143D3E990
void* sub_0000000143D3E990(Object_143D3E990* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    sub_0000000143C7A4E0(&pArg1->n00);
    sub_0000000143C7A670(&pArg1->n10);
    pArg1->n20 = 2;
    pArg1->n24 = 2;
    pArg1->n28 = 0;
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.h"
    D2_ASSERT_TEXT(nArg3 != 2, "lockType != LockType::NUM_LOCK_TYPE");
    if (nArg3 == 1)
    {
        if (nArg4)
        {
            Object_143D3E990_1 tLocal1;
            sub_0000000143D417A0(&pArg1->n10, sub_0000000143D3E790(&tLocal1, pArg2, g_000000014861335F));
            sub_0000000143C7C180(&tLocal1);
        }
        else
        {
            Object_143D3E990_2 tLocal2;
            sub_0000000143D417A0(&pArg1->n10, sub_0000000143D3E740(&tLocal2, pArg2));
            sub_0000000143C7C180(&tLocal2);
            pArg1->n28 = 1;
        }
        pArg1->n24 = 1;
    }
    else if (nArg3 == 0)
    {
        if (nArg4)
        {
            Object_143D3E990_3 tLocal3;
            sub_0000000143D41710(&pArg1->n00, sub_0000000143D3E580(&tLocal3, pArg2, g_000000014861335F));
            sub_0000000143C7C140(&tLocal3);
        }
        else
        {
            Object_143D3E990_4 tLocal4;
            sub_0000000143D41710(&pArg1->n00, sub_0000000143D3E530(&tLocal4, pArg2));
            sub_0000000143C7C140(&tLocal4);
            pArg1->n28 = 1;
        }
        pArg1->n24 = 0;
    }
    return pArg1;
}
