// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A8D220;
struct Object_140A8D220
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
};

void* sub_00000001403A7050(void*, void*);   // 0x00000001403A7050
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140A8D220
void sub_0000000140A8D220(unsigned char nArg1, int nArg2, unsigned int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001403A9670(&pLocal1->nF58))
        return;
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg3 >= -32768 && nArg3 <= 0x7FFF, "dwNewValue >= (-32768) && dwNewValue <= 32767");
    void* pLocal2 = &pLocal1->nF58;
    ((Object_140A8D220*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n68 = (short)nArg3;
}
