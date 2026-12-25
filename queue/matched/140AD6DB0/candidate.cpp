// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AD6DB0;
struct Object_140AD6DB0_1;
#pragma pack(push, 1)
struct Object_140AD6DB0_1
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
    char _unk0x144[0xA];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD6DB0
{
    char _unk0x00[0x29E];
    Object_140AD6DB0_1 at29E[1];            // 0x29E
    char _unk0x3EC[0x922];
    int nD0E;                               // 0xD0E
};
#pragma pack(pop)

void sub_0000000140AD6C90(void*, int, int, int, void*);   // 0x0000000140AD6C90

// 0x0000000140AD6DB0
void sub_0000000140AD6DB0(Object_140AD6DB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 1562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(pArg1->nD0E < 8, "debugCorrectionInfo.numReappliedSnapshots < MaxPathSnapshots");
    sub_0000000140AD6C90(pArg2, nArg3, pArg1->at29E[pArg1->nD0E].n140, nArg4, &pArg1->at29E[pArg1->nD0E]);
    ++pArg1->nD0E;
}
