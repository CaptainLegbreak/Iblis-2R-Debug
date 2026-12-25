// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140C16DB0;
struct Object_140C16DB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x11];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x7];
    unsigned char n29;                  // 0x29
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
int sub_0000000140C190E0(UNIT*, int);   // 0x0000000140C190E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C16DB0
void MONSTERMODE_GetModeChangeInfo(void* hMonster, int nArg2, Object_140C16DB0* ptModeInit)
{
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(nArg2 < 16, "eMode < NUM_MONSTERMODES");
#line 2204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(ptModeInit, "ptModeInit");
#line 2205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hMonster, "hMonster");
    UNITS_SetUsedSkill(hMonster, 0, -1);
    memset(ptModeInit, 0, 48);
    ptModeInit->n00 = nArg2;
    ptModeInit->p08 = hMonster;
    int nLocal1 = (short)UnitGetClassEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x8A9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    void* pLocal3 = sub_00000001403A85A0(nLocal2, nLocal1);
    int nLocal4 = 100;
    if (sub_0000000140C190E0((UNIT*)hMonster, nArg2))
    {
        nLocal4 = 101;
    }
#line 2225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT((nLocal4 == 100 || nLocal4 == 101), "ePathType == PATH_TYPE_NONE || ePathType == PATH_TYPE_BEST");
    ptModeInit->n21 = *(unsigned char*)((char*)&nLocal4 + 0);
    ptModeInit->n29 = 0;
}
