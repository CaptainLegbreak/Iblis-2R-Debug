// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140914A40;
struct Object_140915950;
struct UNIT;
struct Unit;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
int sub_0000000140914AB0(unsigned char, D2StatListExStrc*, int, unsigned short);   // 0x0000000140914AB0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409164E0(unsigned char, void*);   // 0x00000001409164E0
void sub_0000000140916530(unsigned char, void*, int);   // 0x0000000140916530
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void sub_0000000140AF6300(void*, UNIT*);   // 0x0000000140AF6300
void* sub_0000000140BFC7C0(void*, void*);   // 0x0000000140BFC7C0
void sub_0000000140BFC840(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BFC840
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140BF4EE0
int sub_0000000140BF4EE0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = 6;
    int nLocal4 = 9;
    D2StatListStrc* pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 216);
    if (!pLocal5)
    {
        int nLocal6 = pArg1->dwGameFrame + 20;
        pLocal5 = (D2StatListStrc*)sub_0000000140914660(2, nLocal6, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x176D));
        if (!pLocal5)
            return 0;
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal6, 0, 0, 0);
        sub_0000000140911120(pArg2, pLocal5, 1);
        StatListSetStat(pArg1->nDataSet, pLocal5, 350, nArg3, 0);
        sub_0000000140916530(pArg1->nDataSet, pLocal5, 1);
        sub_0000000140915950((Object_140915950*)pLocal5, (void*)sub_0000000140BFC840);
        sub_0000000140914A40((Object_140914A40*)pLocal5, 216);
        STATES_ToggleState(pArg2, 216, 1);
        StatListSetStat(pArg1->nDataSet, pLocal5, 84, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x177C), 0);
    }
    else
    {
        if (sub_0000000140914AB0(pArg1->nDataSet, (D2StatListExStrc*)pLocal5, 84, 0) != UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1782))
        {
            STATES_ToggleState(pArg2, 216, 0);
            return 0;
        }
        int nLocal7 = pArg1->dwGameFrame + 7;
        sub_00000001409164B0(pLocal5, nLocal7);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal7, 0, 0, 0);
        sub_0000000140C9C6A0(pArg1, pArg2, 8);
        sub_0000000140916530(pArg1->nDataSet, pLocal5, sub_00000001409164E0(pArg1->nDataSet, pLocal5) + 1);
    }
    int nLocal8 = pLocal1->an68[0];
    if (nLocal8 >= 0 && nLocal8 < DataTablesGetNumMissileStats(pArg1->nDataSet))
    {
        UNIT* pLocal9 = (UNIT*)sub_0000000140BFC7C0(pArg1, pLocal5);
        if (pLocal9)
        {
            int nLocal10 = MISSILE_GetFramesLeft(pLocal9);
            int nLocal11 = 7;
            if (sub_0000000140AF0A60(pLocal9) + 7 > nLocal10)
                sub_0000000140AF0560(pLocal9, MISSILE_GetFramesLeft(pLocal9) + 7);
        }
        else
        {
            Object_14057F5D0 tLocal12;
            sub_000000014057F5D0(&tLocal12);
            memset(&tLocal12, 0, 152);
            tLocal12.n00 = 1;
            tLocal12.n20 = nLocal8;
            tLocal12.p08 = pArg2;
            tLocal12.p10 = pLocal2;
            tLocal12.n3C = nArg3;
            tLocal12.n40 = nArg4;
            tLocal12.n24 = UnitGetGameX(pLocal2);
            tLocal12.n28 = UnitGetGameY(pLocal2);
            UNIT* pLocal13 = sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal12));
            if (pLocal13)
            {
                sub_0000000140AF6300(pLocal5, pLocal13);
                if (pLocal2)
                    MISSILE_SetHomeType(pLocal13, pLocal2);
            }
        }
    }
    return 1;
}
