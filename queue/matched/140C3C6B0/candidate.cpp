// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915950;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
    char _unk0xA4[0xEC];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470

// 0x0000000140C3C6B0
int sub_0000000140C3C6B0(D2GameStrc* pArg1, UNIT* pArg2, D2UnitStrc* pArg3)
{
    int nLocal1 = sub_0000000140AF0260(pArg2);
    int nLocal2 = sub_0000000140AF0030(pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal3)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    if (!pArg3)
        return 0;
    if (pLocal3->nA2 < 0 || pLocal3->nA2 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal4, pLocal3->a190[3], nLocal1, nLocal2);
    nLocal5 = nLocal5 < 5 ? 5 : nLocal5;
    D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg3, pLocal3->nA2);
    if (!pLocal6)
    {
        int nLocal7 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x10CE);
        int nLocal8 = UnitGetType(pLocal4);
        int nLocal9 = pArg1->nFrame + nLocal5;
        D2StatListStrc* pLocal10 = (D2StatListStrc*)sub_0000000140914660(2, nLocal9, nLocal8, nLocal7);
        if (!pLocal10)
            return 1;
        sub_0000000140914A40(pLocal10, pLocal3->nA2);
        sub_0000000140915950((Object_140915950*)pLocal10, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg3, pLocal10, 1);
        SKILLS_GetPassiveState(pArg3, pLocal3->nA2, 1);
    }
    sub_0000000140E55470((UNIT*)pArg3, pLocal6, pLocal3, nLocal1, nLocal2);
    sub_00000001409D1D40(pArg3, pLocal3->nA2, 1);
    sub_00000001409164B0(pLocal6, pArg1->nFrame + nLocal5);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 12, pArg1->nFrame + nLocal5, 0, 0, 0);
    return 0;
}
