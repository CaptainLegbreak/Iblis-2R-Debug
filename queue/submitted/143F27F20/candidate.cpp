// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14074C0B0;
struct Object_143F27F20;
struct Object_143F27F20_1;
struct Object_143F27F20_2;
struct Object_143F27F20_2
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
};
struct Object_143F27F20_1
{
    void* _unk0x00[2];
};
struct Object_143F27F20
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    unsigned char n188;                     // 0x188
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
bool sub_0000000143F29620(void*, void*);   // 0x0000000143F29620
bool sub_0000000143F296C0(void*, void*);   // 0x0000000143F296C0
void* sub_0000000143F29760(void*);   // 0x0000000143F29760
void* sub_0000000143F2B840(void*, void*);   // 0x0000000143F2B840
void* sub_0000000143F2B8C0(void*, void*, void*);   // 0x0000000143F2B8C0
void sub_0000000143FB4AD0(void*, int, unsigned char, unsigned char);   // 0x0000000143FB4AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F27F20
void sub_0000000143F27F20(Object_143F27F20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n188;
    void* pLocal2;
    sub_0000000143F2B8C0(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n188;
    void* pLocal4;
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F296C0(&pLocal2, sub_0000000143F2B840(pLocal3, &pLocal4)), "itr != m_rarityCheckboxMap.end()");
    void* pLocal5 = &pArg1->n188;
    Object_143F27F20_1 tLocal6;
    if (sub_0000000143F29620(&pLocal2, sub_0000000143F2B840(pLocal5, &tLocal6)))
        return;
    Object_14074C0B0* pLocal7 = ((Object_143F27F20_2*)sub_0000000143F29760(&pLocal2))->p08;
    if (pArg1->p170 && pLocal7)
    {
        void* pLocal8 = pArg1->p170;
        bool bLocal9 = sub_000000014074C0B0(pLocal7);
        int nLocal10 = nArg2;
        sub_0000000143FB4AD0(pLocal8, nLocal10, bLocal9, 0);
    }
}
