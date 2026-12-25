// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct Object_1409DDC60;
struct Object_1409DDC60_1;
struct Object_1409DDC60_2;
struct Object_1409DDC60_3;
struct UNIT;
struct Object_1409DDC60_3
{
    short* p00;                             // 0x00
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
};
struct Object_1409DDC60_2
{
    short* p00;                             // 0x00
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
};
struct Object_1409DDC60_1
{
    short* p00;                             // 0x00
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
};
struct Object_1409DDC60
{
    short* p00;                             // 0x00
    Object_1409DDC60* p08;                  // 0x08
    char _unk0x10[0x30];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
};
struct D2SkillListStrc
{
    Object_1409DDC60* p00;                  // 0x00
    Object_1409DDC60_1* p08;                // 0x08
    Object_1409DDC60_2* p10;                // 0x10
    Object_1409DDC60_3* p18;                // 0x18
};

extern char g_0000000149E91180[];   // 0x0000000149E91180
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
void sub_00000001409E5F20(void*, void*);   // 0x00000001409E5F20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409DDC60
void sSkillsRemoveSkill(UNIT* hUnit, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (!hUnit)
    {
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr unit  FILE:%s  LINE:%d", pArg4, nArg5);
#line 884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(hUnit);
        return;
    }
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(hUnit);
    if (!ptInfo)
    {
        int nLocal1 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 892);
        int nLocal2 = UnitGetType(hUnit);
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr skillinfo  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal2, nLocal1, pArg4, nArg5);
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptInfo);
        return;
    }
    Object_1409DDC60* ptSkill = ptInfo->p00;
    if (!ptSkill)
    {
        int nLocal3 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 902);
        int nLocal4 = UnitGetType(hUnit);
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr skilllist  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal4, nLocal3, pArg4, nArg5);
#line 904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptSkill);
        return;
    }
    int nLocal5 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)hUnit), nArg2);
    if (nLocal5 != 0)
        STATES_ToggleState(hUnit, nLocal5, 0);
    Object_1409DDC60_1* pLocal6 = ptInfo->p08;
    int nLocal7 = pLocal6 ? *pLocal6->p00 : 0;
    if (pLocal6 && nArg2 == nLocal7 && pLocal6->n4C == -1)
        sub_00000001409D52D0(hUnit, 0, -1);
    Object_1409DDC60_2* pLocal8 = ptInfo->p10;
    int nLocal9 = pLocal8 ? *pLocal8->p00 : 0;
    if (pLocal8 && nArg2 == nLocal9 && pLocal8->n4C == -1)
        sub_00000001409D53C0(hUnit, 0, -1);
    Object_1409DDC60_3* pLocal10 = ptInfo->p18;
    if (pLocal10 && nArg2 == *pLocal10->p00 && pLocal10->n4C == -1)
        ptInfo->p18 = nullptr;
    Object_1409DDC60* pLocal11 = nullptr;
    while (ptSkill)
    {
        if (*ptSkill->p00 == nArg2 && ptSkill->n4C == -1)
            break;
        pLocal11 = ptSkill;
        ptSkill = ptSkill->p08;
    }
    if (ptSkill)
    {
        if (nArg3 != 0)
            --ptSkill->n40;
        if (nArg3 == 0 || ptSkill->n40 <= 0)
        {
            if (pLocal11)
                pLocal11->p08 = ptSkill->p08;
            else
                ptInfo->p00 = ptSkill->p08;
            sub_00000001409E5F20(g_0000000149E91180, ptSkill);
        }
    }
    sub_00000001409D4120(hUnit, nArg2, 0);
}
