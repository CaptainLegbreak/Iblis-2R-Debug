// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EB8F60;
struct Object_143EB9350;
struct Object_143EB8F60
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_143EB9350
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
void* sub_0000000141A00380();   // 0x0000000141A00380
void sub_0000000143EB9090(void*, void*);   // 0x0000000143EB9090
void* sub_0000000143EB9350(Object_143EB9350*, int);   // 0x0000000143EB9350

// 0x0000000143EB8F60
void* sub_0000000143EB8F60(Object_143EB9350* pArg1, unsigned int nArg2, void* pArg3)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT_TEXT(nArg2 < pArg1->n00, "dwSize < ptCache->dwMaxAllocated");
    ++pArg1->n48;
    ++pArg1->n4C;
    Object_143EB8F60* pLocal1 = nullptr;
    pLocal1 = (Object_143EB8F60*)sub_0000000143EB9350(pArg1, nArg2);
    while (!pLocal1)
    {
        sub_0000000143EB9090(pArg1, nullptr);
        pLocal1 = (Object_143EB8F60*)sub_0000000143EB9350(pArg1, nArg2);
    }
    void* pLocal2 = sub_0000000141A00380();
    pLocal1->p00 = sub_00000001409A5980(pLocal2, (void*)(unsigned long long)nArg2);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "ptBlock->lpData");
    pLocal1->n08 = nArg2;
    pLocal1->p10 = pArg3;
    return pLocal1;
}
