// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EA7C60;
struct Object_143EA7C60_1;
struct Object_143EA7C60_2;
struct Object_143EA7C60_2
{
    void* _unk0x00[4];
};
struct Object_143EA7C60_1
{
    void* _unk0x00[3];
};
struct Object_143EA7C60
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern char g_000000014B82C020[];   // 0x000000014B82C020
bool sub_0000000143EA8980(void*, void*);   // 0x0000000143EA8980
void* sub_0000000143EA9430(void*, void*);   // 0x0000000143EA9430
void* sub_0000000143EA98F0(void*, void*);   // 0x0000000143EA98F0
void* sub_0000000143EA9BA0(void*, void*, void*);   // 0x0000000143EA9BA0

// 0x0000000143EA7C60
void* sub_0000000143EA7C60(Object_143EA7C60* pArg1)
{
    Object_143EA7C60* pLocal1 = pArg1;
    void* pLocal2 = pLocal1->p10;
    Object_143EA7C60_1 tLocal3;
    void* pLocal4 = sub_0000000143EA9BA0(g_000000014B82C020, &tLocal3, &pLocal2);
    Object_143EA7C60_2 tLocal5;
    void* pLocal6 = sub_0000000143EA9430(g_000000014B82C020, &tLocal5);
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileCache.cpp"
    D2_ASSERT_TEXT(sub_0000000143EA8980(pLocal4, pLocal6), "s_filemap.find(filenameHash) != s_filemap.end()");
    return sub_0000000143EA98F0(g_000000014B82C020, &pLocal2);
}
