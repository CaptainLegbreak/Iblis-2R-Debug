// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2UnitStrc;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct UNIT;
struct Object_140D78B10_1;
struct Object_140D78B10_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D78B10_1
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};
struct Object_140D78B10_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};

int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void sub_0000000140C9CED0(void*, void*);   // 0x0000000140C9CED0
void sub_0000000140D78A80(void*, void*, void*);   // 0x0000000140D78A80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D78B10
void PLAYERPETS_KillPet(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, nArg2);
    if (pLocal1)
    {
        sub_0000000140C9CED0(pArg1, pLocal1);
        if (sub_00000001409F3980((UNIT*)pLocal1, 256))
        {
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            BC_VERIFY_TEXT(!pLocal1, "!hPet");
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal1);
        }
        else
        {
            sub_00000001409F45B0(pLocal1, 1);
            int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 102);
            unsigned char nLocal3 = pArg1->gameVersion;
            if (sub_000000014041E790(nLocal3, nLocal2, 15))
            {
                sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pLocal1, 0, 0);
            }
            else
            {
                Object_140D78B10_1 tLocal4;
                MONSTERMODE_GetModeChangeInfo(pLocal1, 0, (Object_140C16DB0*)(&tLocal4));
                tLocal4.p10 = SUNIT_GetOwner(pArg1, pLocal1);
                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4), 1);
            }
        }
        Object_140D78B10_2 tLocal5;
        memset(&tLocal5, 0, 28);
        tLocal5.n00 = nArg2;
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal5);
    }
}
