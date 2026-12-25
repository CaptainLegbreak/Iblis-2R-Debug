// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142EEEBC0;
struct Object_142EEEBC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2034];
    int n2040;                              // 0x2040
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0

// 0x0000000142EEEBC0
void* sub_0000000142EEEBC0(Object_142EEEBC0* pArg1, void* pArg2, Buffer* pArg3)
{
#line 794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 0, "m_type == NodeType::TextureMemoryStats");
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"textureMemoryTotal,", (unsigned long long)sub_0000000140335370(&nLocal2));
    if (pArg1->n2040 != 2)
        sub_000000014033D8E0(&tLocal1, (void*)"Name,Size (mb),Format,");
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    FreeBuffer(*pArg3);
    return pArg2;
}
