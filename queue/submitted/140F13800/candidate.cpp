// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F13800_1;
struct Object_140F13800_2;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F13800_1
{
    char _unk0x00[0x4A];
    unsigned char n4A;                  // 0x4A
};
#pragma pack(push, 1)
struct Object_140F13800_2
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short a03[6];
    char _unk0x0F[0x1];
};
#pragma pack(pop)

void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void ACT1Q4_SetMonolithOrder(void*);   // 0x0000000140F1A5F0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140F13800
void sub_0000000140F13800(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return;
    }
    Object_140F13800_1* pLocal2 = (Object_140F13800_1*)(&pLocal1->tState);
    if (!pLocal2->n4A)
    {
        pLocal2->n4A = 1;
        ACT1Q4_SetMonolithOrder(pLocal1);
    }
    Object_140F13800_2 tLocal3;
    memset(&tLocal3, 0, 15);
    tLocal3.n00 = 80;
    tLocal3.n01 = 4;
    void* pLocal4 = UnitGetClient((UNIT*)pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        tLocal3.a03[nLocal5] = (unsigned short)(((unsigned short*)pLocal2)[nLocal5] - 17);
        if (tLocal3.a03[nLocal5] >= 5)
        {
#line 1709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            D2_ASSERT_TEXT(tLocal3.a03[nLocal5] < 5, "Cmd.wOrder[idx] < 5");
            tLocal3.a03[nLocal5] = 0;
        }
    }
    sub_0000000140C79BB0(pLocal4, &tLocal3);
}
