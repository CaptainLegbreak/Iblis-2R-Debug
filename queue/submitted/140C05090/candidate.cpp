// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140C05090;
struct UNIT;
struct Object_140C05090
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
int sub_0000000140A4B6B0(void*, void*, void*, int, void*, unsigned int, void*);   // 0x0000000140A4B6B0
void sub_0000000140C09D00(void*, unsigned char);   // 0x0000000140C09D00
void sub_0000000140C0AFE0(void*, void*);   // 0x0000000140C0AFE0
void sub_0000000140C0B090(void*, void*);   // 0x0000000140C0B090
int DataTablesGetNumItems(unsigned char);   // 0x0000000140C166B0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C05090
void* sub_0000000140C05090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, Object_140C05090* pArg6, int* pArg7, int nArg8, void* pArg9, int nArg10)
{
#line 1876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1, "ptGame");
    if (!pArg1)
        return nullptr;
    if (pArg6->n00 < 0 || pArg6->n00 >= DataTablesGetNumItems(pArg1->nDataSet))
    {
        DebugTrace((char const*)"[ITEMSCreateEx] invalid item class: %d  FILE:%s  LINE:%d", pArg6->n00, pArg9, nArg10);
#line 1895 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(pArg6->n00 >= 0 && pArg6->n00 < DataTablesGetNumItems(pArg1->nDataSet), "ptInfo->nClass >= 0 && ptInfo->nClass < DataTablesGetNumItems(ptGame->gameVersion)");
        *pArg7 = 0;
        return nullptr;
    }
    UNIT* pLocal1 = (UNIT*)sub_0000000140C98E50(4, pArg6->n00, pArg6->n04, pArg6->n06, pArg1, pArg2, 1, pArg6->n08, 0, nullptr);
#line 1903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pLocal1, "hNewItem");
    if (!pLocal1)
        return nullptr;
    int nLocal2;
    *pArg7 = sub_0000000140A4B6B0(pLocal1, pArg3, (void*)(long long)nArg4, nArg5, nullptr, nArg8, &nLocal2);
    if (*pArg7 == 0 || nLocal2 != 0)
    {
        sub_0000000140C98F80(pArg1, pLocal1);
        pLocal1 = nullptr;
        return nullptr;
    }
    sub_0000000140A40250(pLocal1, 0x80000, 1);
    sub_0000000140A40250(pLocal1, 0x2000, 0);
    sub_0000000140C0AFE0(pArg1, pLocal1);
    sub_0000000140C0B090(pArg1, pLocal1);
    sub_0000000140C09D00(pLocal1, 0);
    return pLocal1;
}
