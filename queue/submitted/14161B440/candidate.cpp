// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_14161BE80_1;
struct Object_140384120
{
    void* _unk0x00[2];
};
struct Object_14161BE80_1
{
    char _unk0x00[0x7D8];
    unsigned char an7D8[1];                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    char _unk0x7F0[0x238];
    unsigned char nA28;                     // 0xA28
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_000000014161B250(void*);   // 0x000000014161B250
bool sub_000000014161B6D0(void*);   // 0x000000014161B6D0
void* sub_000000014161BE80(Object_14161BE80_1*, void*);   // 0x000000014161BE80
void sub_000000014161BF30(void*, void*);   // 0x000000014161BF30

// 0x000000014161B440
void sub_000000014161B440(Object_14161BE80_1* pArg1, Object_140384120_1* pArg2)
{
    Object_140384120 tLocal1;
    Object_140384120* pLocal2 = &tLocal1;
    int nLocal3 = (int)sub_000000014161BE80(pArg1, Handle_141293D00(pLocal2, pArg2));
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n7E8, "0 <= index && index < m_stateCount");
    pArg1->an7D8[nLocal3] = 0;
    if (pArg1->n7EC == nLocal3)
        sub_000000014161B250(pArg1);
    if (!sub_000000014161B6D0(pArg1))
        sub_000000014161BF30(pArg1, &pArg1->nA28);
}
