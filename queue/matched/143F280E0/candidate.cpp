// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14074C0B0;
struct Object_143F280E0;
struct Object_143F280E0_1;
struct Object_143F280E0_2;
struct Object_143F280E0_2
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
};
struct Object_143F280E0_1
{
    void* _unk0x00[2];
};
struct Object_143F280E0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x40];
    unsigned char n1B8;                     // 0x1B8
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
bool sub_0000000143F29670(void*, void*);   // 0x0000000143F29670
bool sub_0000000143F29710(void*, void*);   // 0x0000000143F29710
void* sub_0000000143F29790(void*);   // 0x0000000143F29790
void* sub_0000000143F2B880(void*, void*);   // 0x0000000143F2B880
void* sub_0000000143F2B990(void*, void*, void*);   // 0x0000000143F2B990
void sub_0000000143FB4D00(void*, int, unsigned char, unsigned char);   // 0x0000000143FB4D00

// 0x0000000143F280E0
void sub_0000000143F280E0(Object_143F280E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1B8;
    void* pLocal2;
    sub_0000000143F2B990(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n1B8;
    void* pLocal4;
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F29710(&pLocal2, sub_0000000143F2B880(pLocal3, &pLocal4)), "itr != m_qualityCheckboxMap.end()");
    void* pLocal5 = &pArg1->n1B8;
    Object_143F280E0_1 tLocal6;
    if (sub_0000000143F29670(&pLocal2, sub_0000000143F2B880(pLocal5, &tLocal6)))
        return;
    Object_14074C0B0* pLocal7 = ((Object_143F280E0_2*)sub_0000000143F29790(&pLocal2))->p08;
    if (pArg1->p170 && pLocal7)
    {
        void* pLocal8 = pArg1->p170;
        bool bLocal9 = sub_000000014074C0B0(pLocal7);
        int nLocal10 = nArg2;
        sub_0000000143FB4D00(pLocal8, nLocal10, bLocal9, 0);
    }
}
