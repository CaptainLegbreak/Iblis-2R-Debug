// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x25];
    int n12C;                               // 0x12C
    char _unk0x130[0x60];
    unsigned char n190;                     // 0x190
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_000000014090AD70(unsigned char, unsigned char, int, int, void*, unsigned char, int, void*, void*);   // 0x000000014090AD70
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
void sub_0000000140A0A420(unsigned char, void*, void*, int, float, int);   // 0x0000000140A0A420
bool sub_0000000140A0AA70(void*);   // 0x0000000140A0AA70
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void sub_0000000140E9FBE0(D2GameStrc*, unsigned char);   // 0x0000000140E9FBE0

// 0x0000000140C916C0
void sub_0000000140C916C0(D2GameStrc* pArg1, unsigned char nArg2)
{
    int nLocal1 = sub_000000014090D370(pArg1->nDataSet, nArg2);
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nLocal1 < DataTablesGetNumLevels(pArg1->nDataSet), "eLevelId < DataTablesGetNumLevels(ptGame->gameVersion)");
    void* pLocal2 = sub_000000014090AD70(pArg1->nDataSet, nArg2, pArg1->n12C, 0, pArg1, pArg1->nDifficulty, nLocal1, nullptr, nullptr);
    void* pLocal3 = &pArg1->n190;
    *(void**)sub_0000000140BA3D00(pLocal3, (void*)(unsigned long long)(unsigned int)nArg2) = pLocal2;
    sub_0000000140E9FBE0(pArg1, nArg2);
    void* pLocal4 = &pArg1->n190;
    void* pLocal5 = *(void**)sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)(unsigned int)nArg2);
    bool bLocal6 = sub_0000000140A0AA70(pLocal5);
    if (nArg2 == 1 && !bLocal6)
        sub_0000000140A0A420(pArg1->nDataSet, pLocal5, nullptr, 2, 0.5f, 0);
}
