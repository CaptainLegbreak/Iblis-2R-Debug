// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE51B0;
struct Object_140CE51B0_1;
struct Object_140CE51B0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE51B0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void* sub_0000000140D00620(void*, void*, void*, void*);   // 0x0000000140D00620
int sub_0000000140D1EE70(void*);   // 0x0000000140D1EE70
int sub_0000000140DF63C0(void*, void*, void*, int, unsigned int);   // 0x0000000140DF63C0
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140CE51B0
int sub_0000000140CE51B0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CE51B0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    void* pLocal2 = sub_0000000140DF8C70(pArg2, tLocal1.n01, 50);
    void* pLocal3 = pArg2;
    void* pLocal4 = pArg1;
    int nLocal5 = sub_0000000140DF63C0(pLocal4, pLocal3, pLocal2, tLocal1.n05, tLocal1.n09);
    if (nLocal5 == 1)
    {
        Object_140CE51B0_1 tLocal6;
        return sub_0000000140D1EE70(sub_0000000140D00620(&tLocal6, &pArg1, &pArg2, &tLocal1));
    }
    return nLocal5;
}
