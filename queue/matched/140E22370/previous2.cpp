// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915950;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void sub_0000000140E229A0(unsigned char, void*, int, void*);   // 0x0000000140E229A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E22370
int sub_0000000140E22370(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pArg2);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(pSkill);
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal2 = sub_0000000140AE7590(pArg1->n106, (UNIT*)pArg2, pLocal1->an190[1], nArg3, nArg4);
        nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
        pSkill->n28 = pArg1->n170 + nLocal2;
    }
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 12);
    if (!pLocal3)
    {
        int nLocal4 = pArg1->n170 + 20;
        int nLocal5 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp", 163);
        int nLocal6 = UnitGetType(pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal6, nLocal5);
        if (!pLocal3)
            return 0;
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
        sub_0000000140911120(pArg2, pLocal3, 1);
        StatListSetStat(pArg1->n106, pLocal3, 350, nArg3, 0);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)sub_0000000140E229A0);
        sub_0000000140914A40((D2StatListStrc*)pLocal3, 12);
        SKILLS_GetPassiveState(pArg2, 12, 1);
    }
    else
    {
        int nLocal7 = pArg1->n170 + 7;
        sub_00000001409164B0(pLocal3, nLocal7);
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal7, 0, 0, 0);
        sub_0000000140C9C6A0((D2GameStrc*)pArg1, pArg2, 8);
    }
    return 1;
}
