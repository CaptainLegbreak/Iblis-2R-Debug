// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140385240;
struct Object_140E9BE00;
struct UNIT;
struct Object_140E9DA30;
struct Object_140E9DA30_1;
struct Object_140E9DA30_2;
struct Object_140E9DA30_3;
struct Object_140E9DA30
{
    long long _unk0x00[1];
};
struct Object_140E9DA30_1
{
    int n00;                            // 0x00
};
struct Object_140E9DA30_3
{
    int _unk0x00[1];
};
struct Object_140E9DA30_2
{
    char _unk0x00[0x1A658];
    Object_140E9DA30_3 a1A658[1];
};

extern unsigned char g_0000000145D73F13;   // 0x0000000145D73F13
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void* sub_0000000140E9BC00(void*, void*);   // 0x0000000140E9BC00
void* sub_0000000140E9BD00(void*);   // 0x0000000140E9BD00
void* sub_0000000140E9BE00(Object_140E9BE00*, void*);   // 0x0000000140E9BE00
void sub_0000000140E9BE70(void*, unsigned char);   // 0x0000000140E9BE70
void* sub_0000000140E9D8C0(Object_140385240*, void*, UNIT*);   // 0x0000000140E9D8C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9DA30
void* GAME_ProcessColossalAI(void* pArg1, Object_140E9DA30_2* pArg2, void* pArg3)
{
    Object_140E9DA30 tLocal1;
    sub_0000000140E9D8C0((Object_140385240*)(&tLocal1), pArg2, (UNIT*)pArg3);
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT_TEXT(sub_00000001406A37A0(&tLocal1), "candidateIndexOpt");
    if (sub_00000001406A37A0(&tLocal1))
    {
        Object_140E9DA30_1* pLocal2 = (Object_140E9DA30_1*)sub_00000001406A3800(&tLocal1);
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT((void*)(long long)pLocal2->n00 < sub_0000000140E9BD00(pArg2->a1A658), "candidateIndex < blz::size(ptGame->colossalData.monsterHealedOnEscalationState)");
        if ((void*)(long long)pLocal2->n00 >= sub_0000000140E9BD00(pArg2->a1A658))
        {
            sub_0000000140E9BE70(pArg1, g_0000000145D73F13);
            sub_0000000140446210(&tLocal1);
            return pArg1;
        }
        void* pLocal3;
        sub_0000000140E9BE00((Object_140E9BE00*)pArg1, sub_0000000140E9BC00(&pLocal3, &pArg2->a1A658[pLocal2->n00]));
        sub_0000000140446210(&tLocal1);
        return pArg1;
    }
    sub_0000000140E9BE70(pArg1, g_0000000145D73F13);
    sub_0000000140446210(&tLocal1);
    return pArg1;
}
