// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillListStrc;
struct D2SkillsTxt;
struct Object_1407054E0;
struct Object_1409D5AE0;
struct UNIT;
struct Object_1407054E0
{
    char _unk0x00[0x2];
    char c02;                               // 0x02
};
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void sub_00000001409D4510(UNIT*, unsigned char);   // 0x00000001409D4510
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4AC0(UNIT*, int, void*, int);   // 0x00000001409D4AC0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D8B20(void*, int, int);   // 0x00000001409D8B20
int sub_00000001409D9F00(unsigned char, int);   // 0x00000001409D9F00
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001407054E0
void sub_00000001407054E0(UNIT* hUnit, int nDelta, int nArg3, unsigned char nArg4)
{
#line 2838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 2839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nDelta != 0);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 2841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);
    Object_1409D5AE0* pLocal1 = (Object_1409D5AE0*)sub_00000001409D48C0(hSkillInfo);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    while (pLocal1)
    {
        Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)sub_00000001409D4850(pLocal1);
        int nLocal4 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB21);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal4);
        if (!pLocal5)
            continue;
        Object_1407054E0* pLocal6 = (Object_1407054E0*)sub_000000014038E6C0(nLocal2, nLocal4);
        if (!pLocal6)
            continue;
        int nLocal7 = SkillsGetLevel(hUnit, pLocal1, 1, 0);
        int nLocal8 = 1;
        if (nLocal7 <= 0)
            nLocal8 = 0;
        else if (!sub_00000001409D9F00(nLocal2, nLocal4))
            nLocal8 = 0;
        else if (nArg3 != 0 && pLocal5->n284 != nArg3)
            nLocal8 = 0;
        else if (nArg4 != 4 && pLocal6->c02 != nArg4 + 1)
            nLocal8 = 0;
        else if (SkillsGetItemId(pLocal1) != -1)
            nLocal8 = 0;
        if (nLocal8 != 0)
        {
            sub_00000001409D8B20(hUnit, nLocal4, nDelta);
            pLocal1 = (Object_1409D5AE0*)sub_00000001409D4A50(hUnit, nLocal4, -1);
            if (pLocal1 && !SkillsGetLevel(hUnit, pLocal1, 1, 0))
                sub_00000001409D4AC0(hUnit, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB4E);
        }
        pLocal1 = pLocal3;
    }
    sub_00000001409D4510(hUnit, 0);
}
