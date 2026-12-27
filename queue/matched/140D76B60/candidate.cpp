// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140C9BA40;
struct D2PlayerPetListStrc;
struct Object_140D79BA0;
struct UNIT;
struct D2GameStrc;
struct Object_140D76B60_2;
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D76B60_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void sub_0000000140D78A80(void*, void*, void*);   // 0x0000000140D78A80
void PLAYERPETS_KillPet(void*, int);   // 0x0000000140D78B10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D78CD0(unsigned char, D2PlayerPetListStrc*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D79BA0(void*, Object_140D79BA0*, int, int);   // 0x0000000140D79BA0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D76B60
void sub_0000000140D76B60(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = 0;
    void* pLocal3 = 0;
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    pLocal2 = ptInfo->pPetList;
    if (!pLocal2)
    {
        return;
    }
    int nLocal4 = sub_0000000140D771C0((UNIT*)pArg2, nArg3);
    if (!nLocal4 && nArg4)
    {
        PLAYERPETS_KillPet(pArg1, nArg3);
    }
    pLocal3 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal4);
    if (!pLocal3)
    {
        return;
    }
    sub_0000000140D79BA0(pArg1, (Object_140D79BA0*)pLocal3, nArg3, nArg4);
    Object_140D76B60_2 tLocal5;
    memset(&tLocal5, 0, 28);
    tLocal5.n00 = nArg3;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal5);
}
