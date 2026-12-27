// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140BE5800_2;
struct Object_140BE5800_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_140BE5800_2
{
    long long _unk0x00[3];
};
struct Object_140BE5800_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D7B90(UNIT*, void*);   // 0x00000001409D7B90
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE7DA0(D2GameStrc*, UNIT*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCBE50(void*, void*, void*, void*, void*, int, void*, void*);   // 0x0000000140CCBE50

extern Object_140BE5800_2 g_0000000145D15E70[];   // 0x0000000145D15E70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE5800
int sub_0000000140BE5800(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8)
{
#line 2359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    bool nLocal3 = 0;
    if (pArg3)
    {
        int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x93E);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal4);
        if (pLocal5)
        {
            nLocal2 = pLocal5->a24[0] & ((int*)gdwBitMasks)[4] ? true : false;
            nLocal3 = pLocal5->a24[3] & ((int*)gdwBitMasks)[6] || pLocal5->a24[4] & ((int*)gdwBitMasks)[7];
        }
    }
    if (pArg3 && !nLocal2)
    {
        int nLocal6 = nArg4;
        nLocal1 = sub_0000000140CCBE50(ptGame, pArg2, &pArg3, &pArg6, &pArg5, 0, &nLocal6, &pArg8);
        if (nLocal1)
        {
            return nLocal1;
        }
        nArg4 = nLocal6;
    }
    void* pLocal7 = SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, *(int*)&pArg5, *(int*)&pArg6);
    if (!pLocal7)
    {
        sub_0000000140A26260(1, 2, 4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x958, (void*)"StartModeID: Bad Target");
        return 1;
    }
    nLocal1 = sub_0000000140BE7DA0((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg4, pArg3, nArg7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (pArg3 && !nLocal2 && nLocal3 && sub_00000001409D7B90((UNIT*)pArg2, pArg3) == 1)
    {
        int nLocal8 = sub_00000001409F6A00(pArg2, pLocal7);
        if (!sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal7, nLocal8, 0))
        {
            return 1;
        }
    }
    if (sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat(pArg2, 183, ptGame->nFrame, 0);
    }
    if (pArg3 && !nLocal2)
    {
        STATLIST_SetUnitStat(pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
    }
    if (pArg3)
    {
        int nLocal9 = GameGetNextCastId((D2GameStrc*)ptGame);
        void* pLocal10 = pArg3;
        sub_00000001409F6540((UNIT*)pArg2, pLocal10, nLocal9);
    }
    Object_140BE5800_3* pLocal11 = (Object_140BE5800_3*)(g_0000000145D15E70 + nArg4);
    ((void (*)(void*, void*, int, void*))pLocal11->p08)(ptGame, pArg2, nArg4, pLocal7);
    return nLocal1;
}
