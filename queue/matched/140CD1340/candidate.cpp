// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140CD1340;
struct Object_140CD1340_1;
struct Object_140CD1340_2;
struct Object_140CD1340_3;
struct Object_140CD1340_4;
struct Object_140CD1340_5;
struct Object_140CD1340_6;
struct Object_140CD1340_7;
struct Object_140D0D360_2;
struct Object_140D1BF90_2;
struct Object_140D354A0_2;
struct Object_140D4DB60_2;
struct Object_140D640F0_2;
struct Object_140D68000_2;
struct UNIT;
struct Object_140CD1340_7
{
    void* _unk0x00[3];
};
struct Object_140CD1340_6
{
    void* _unk0x00[3];
};
struct Object_140CD1340_5
{
    void* _unk0x00[4];
};
struct Object_140CD1340_4
{
    void* _unk0x00[3];
};
struct Object_140CD1340_3
{
    void* _unk0x00[3];
};
struct Object_140CD1340_2
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0xD8];
    unsigned char n15E;                     // 0x15E
};
struct Object_140CD1340_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CD1340
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned int n05;                       // 0x05
    int n09;                                // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE7DA0(D2GameStrc*, UNIT*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CFE560(void*, void*, void*, void*);   // 0x0000000140CFE560
void* sub_0000000140D00100(void*, void*, void*, void*);   // 0x0000000140D00100
void* sub_0000000140D02FA0(void*, void*, void*, void*);   // 0x0000000140D02FA0
void* sub_0000000140D05C90(void*, void*, void*, void*);   // 0x0000000140D05C90
void* sub_0000000140D08560(void*, void*, void*, void*, void*);   // 0x0000000140D08560
void* sub_0000000140D08D80(void*, void*, void*, void*);   // 0x0000000140D08D80
int sub_0000000140D0D360(Object_140D0D360_2*);   // 0x0000000140D0D360
int sub_0000000140D1BF90(Object_140D1BF90_2*);   // 0x0000000140D1BF90
int sub_0000000140D354A0(Object_140D354A0_2*);   // 0x0000000140D354A0
int sub_0000000140D4DB60(Object_140D4DB60_2*);   // 0x0000000140D4DB60
int sub_0000000140D640F0(Object_140D640F0_2*);   // 0x0000000140D640F0
int sub_0000000140D68000(Object_140D68000_2*);   // 0x0000000140D68000
int sub_0000000140E81460(D2GameStrc*, UNIT*, int, int, unsigned char);   // 0x0000000140E81460
// iblis: differs the result is used here

// 0x0000000140CD1340
int Handle_CCMD_OPERATE_OBJECT(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 2630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CD1340 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1, 2, tLocal1.n01);
    if (!pLocal2)
    {
        Object_140CD1340_1 tLocal3;
        return sub_0000000140D1BF90((Object_140D1BF90_2*)sub_0000000140D00100(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
    int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA4B);
    unsigned char nLocal5 = pArg1->n106;
    Object_140CD1340_2* pLocal6 = (Object_140CD1340_2*)sub_0000000140A82780(nLocal5, nLocal4);
    if (!pLocal6)
    {
        Object_140CD1340_3 tLocal7;
        return sub_0000000140D4DB60((Object_140D4DB60_2*)sub_0000000140D05C90(&tLocal7, &pArg1, &pArg2, &tLocal1));
    }
    if (tLocal1.n05 >= 8 || !pLocal6->an85[(unsigned long long)tLocal1.n05] && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA4E) != 561)
    {
        Object_140CD1340_4 tLocal8;
        return sub_0000000140D68000((Object_140D68000_2*)sub_0000000140D08D80(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    if (UnitGetMode((UNIT const*)pLocal2) != tLocal1.n05)
    {
        Object_140CD1340_5 tLocal9;
        return sub_0000000140D640F0((Object_140D640F0_2*)sub_0000000140D08560(&tLocal9, &pArg1, &pArg2, &pLocal2, &tLocal1));
    }
    Object_140C9ED20* pLocal10;
    UNIT* pLocal11;
    void* pLocal12;
    int nLocal13;
    switch (pLocal6->n15E)
    {
    case 5:
        pLocal12 = sub_00000001409D4A50(pArg2, 1, -1);
        if (!pLocal12 || (nLocal13 = SKILLS_GetSkillMode(pLocal12), (pLocal11 = pArg2, (pLocal10 = pArg1, sub_0000000140BE7DA0((D2GameStrc*)pLocal10, pLocal11, nLocal13, pLocal12, 0)))))
        {
            Object_140CD1340_6 tLocal14;
            return sub_0000000140D0D360((Object_140D0D360_2*)sub_0000000140CFE560(&tLocal14, &pArg1, &pArg2, &tLocal1));
        }
        break;
    case 15:
    case 16:
    case 44:
    case 47:
    case 50:
    case 66:
    case 71:
        if (sub_0000000140BE7DA0((D2GameStrc*)pArg1, pArg2, 2, nullptr, 0))
        {
            Object_140CD1340_7 tLocal15;
            return sub_0000000140D354A0((Object_140D354A0_2*)sub_0000000140D02FA0(&tLocal15, &pArg1, &pArg2, &tLocal1));
        }
    }
    bool bLocal16 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA66) == 152;
    if (!sub_00000001409FF940(pArg2, pLocal2) && !bLocal16 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA68) != 561)
        return 4;
    return sub_0000000140E81460((D2GameStrc*)pArg1, pArg2, tLocal1.n01, tLocal1.n09, !bLocal16 ? true : false);
}
