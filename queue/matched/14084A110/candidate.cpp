// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LootFilterString;
struct Object_140384160;
struct Object_1409D5AE0;
struct Registry_1409A3300;
struct UNIT;
struct Object_14084A110;
struct Object_14084A110_1;
struct Object_14084A110_2;
struct Object_14084A110_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_14084A110
{
    char _unk0x00[0x38];
};
struct Object_14084A110_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
};
struct Object_14084A110_2
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
};
struct Object_14084A110_3
{
    long long _unk0x00[26];
};

extern char g_00000001499896F0[];   // 0x00000001499896F0
typedef void (*Fn_01499897D8)(bool,void*,void*,void*,int,void*,void*,void*,void*);
extern Fn_01499897D8 g_00000001499897D8[];   // 0x00000001499897D8
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_0000000140406BB0(void*);   // 0x0000000140406BB0
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void* sub_000000014085A950(unsigned char, void*);   // 0x000000014085A950
int sub_000000014085F530(char(&)[0xC8], char const*, ...);   // 0x000000014085F530
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000140F4C250();   // 0x0000000140F4C250

// 0x000000014084A110
void sub_000000014084A110(void* unit, void* pArg2, Object_14084A110_1* pArg3)
{
    void* pLocal1 = SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
    {
        return;
    }
#line 4744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
    D2_ASSERT_TEXT(unit, "unit != nullptr");
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)unit);
    int nLocal3 = SkillsGetLevel((UNIT*)unit, (Object_1409D5AE0*)pArg2, 1, 0);
    int nLocal4 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x128C);
    Object_14084A110_2* pLocal5 = (Object_14084A110_2*)sub_000000014038E6C0(nLocal2, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    Object_14084A110 tLocal6;
    sub_00000001406C7030((Registry_1409A3300*)(&tLocal6), sub_000000014085A950(nLocal2, pArg2));
    if (sub_0000000140F4C250() != 6)
    {
        sub_0000000140406BB0(&tLocal6);
    }
    sub_0000000140387B90((LootFilterString*)(&pArg3->n00), &tLocal6);
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    int nLocal9 = sub_000000014070C7A0((UNIT*)unit, pArg2);
    switch (nLocal9)
    {
    case 0:
    case 1:
    case 6:
    case 8:
    {
        nLocal7 = 1;
        nLocal8 = 1;
    }
    default:
    {
        if (pLocal5->n10 <= 0 || pLocal5->n10 >= 29 || !((long long*)g_00000001499896F0)[(unsigned int)pLocal5->n10])
        {
            nLocal7 = 0;
        }
        if (pLocal5->n12 <= 0 || pLocal5->n12 >= 6 || !((long long*)g_00000001499897D8)[(unsigned int)pLocal5->n12])
        {
            nLocal8 = 0;
        }
        if (nLocal7)
        {
            void* pLocal10 = pArg3;
            sub_000000014033D8E0(pLocal10, StrGetStringByKey(Object_140384160((void*)"newline")));
            void* pLocal11 = pArg3;
            sub_000000014033D8E0(pLocal11, StrGetStringByKey(Object_140384160((void*)"strchrskm")));
            ((void (*)(unsigned char, void*, void*, void*, int, void*, void*, void*, void*))((void*)((long long*)g_00000001499896F0)[(unsigned int)pLocal5->n10]))(nLocal2, unit, pArg2, pLocal1, nLocal3, &pArg3->n28, &pArg3->n50, &pArg3->n78, &pArg3->n7C);
        }
        if (!nLocal8)
        {
            break;
        }
        ((void (*)(unsigned char, void*, void*, void*, int, void*, void*, void*, void*))((void*)((long long*)g_00000001499897D8)[(unsigned int)pLocal5->n12]))(nLocal2, unit, pArg2, pLocal1, nLocal3, &pArg3->nA8, &pArg3->nB0, &pArg3->nAC, &pArg3->nB4);
        if (pArg3->nA8 || pArg3->nAC)
        {
                Object_14084A110_3 tLocal12;
            if (nLocal4)
            {
                sub_000000014085F530(*(char(*)[0xC8])&tLocal12, (char const*)sub_0000000140F44550(0xFDF), &tLocal6);
            }
            else
            {
                sub_000000014085F530(*(char(*)[0xC8])&tLocal12, (char const*)sub_0000000140F44550(0xFE1), &tLocal6);
            }
            sub_0000000140387B90((LootFilterString*)(&pArg3->n80), &tLocal12);
        }
    }
    }
}
