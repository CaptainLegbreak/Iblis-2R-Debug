// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915950;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470

// 0x0000000140E44A30
bool sub_0000000140E44A30(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* skillData = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg4);
#line 2338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(skillData);
    if (!skillData)
        return false;
    int nLocal1 = sub_0000000140AE7590(pArg1->n106, pArg2, skillData->dwAuraLenCalc, nArg4, nArg5);
    int nLocal2 = 1;
    int nLocal3 = pArg1->n170 + *(int*)bcMax(&nLocal2, &nLocal1);
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nArg3);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x92D);
        int nLocal6 = UnitGetType((UNIT*)pArg2);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, nLocal3, nLocal6, nLocal5);
        if (!pLocal4)
            return false;
        sub_0000000140914A40((D2StatListStrc*)pLocal4, nArg3);
        sub_0000000140915950((Object_140915950*)pLocal4, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg2, pLocal4, 1);
        SKILLS_GetPassiveState(pArg2, nArg3, 1);
    }
    sub_00000001409D1D40(pArg2, nArg3, 1);
    sub_00000001409164B0(pLocal4, nLocal3);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal3, 0, 0, 0);
    sub_0000000140E55470((UNIT*)pArg2, pLocal4, skillData, nArg4, nArg5);
    sub_0000000140BF4550(pArg2);
    return true;
}
