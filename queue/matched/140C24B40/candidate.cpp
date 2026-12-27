// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140911CF0(UNIT*, int, int, int, int, int);   // 0x0000000140911CF0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140914C00(void*, int);   // 0x0000000140914C00
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x0000000140914C60
void sub_0000000140914CC0(void*, int);   // 0x0000000140914CC0
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
bool sub_0000000140AFF8A0(unsigned char, int);   // 0x0000000140AFF8A0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140C24A90(unsigned char, void*, int, void*);   // 0x0000000140C24A90
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C24B40
void sub_0000000140C24B40(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (nArg4 <= 0 || nArg3 <= 0)
        return;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    D2StatListStrc* pLocal2 = nullptr;
    if (sub_0000000140AFF8A0(pLocal1->gameVersion, 2))
        pLocal2 = (D2StatListStrc*)sub_0000000140911CF0(pArg2, 2, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 355), nArg5, nArg6, nArg7);
    else
        pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 2);
    if (UnitGetType(pArg2) == 1)
    {
        EVENT_DeleteEvent(pLocal1, pArg2, 3, 0);
        EVENT_SetEvent((Game*)pLocal1, (Unit*)pArg2, 3, pLocal1->nFrame + 1, 0, 0, 0);
    }
    int nLocal3 = pLocal1->nFrame + nArg4;
    if (!pLocal2)
    {
        SKILLS_GetPassiveState(pArg2, 2, 1);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 375);
        int nLocal5 = UnitGetType(pArg1);
        pLocal2 = (D2StatListStrc*)sub_0000000140914660(2, nLocal3, nLocal5, nLocal4);
        sub_0000000140914C00(pLocal2, nArg5);
        SKILLS_SetFlags((D2SkillStrc*)pLocal2, nArg6);
        sub_0000000140914CC0(pLocal2, nArg7);
        EVENT_SetEvent((Game*)pLocal1, (Unit*)pArg2, 12, nLocal3, 0, 0, 0);
        sub_0000000140914E60(pLocal1->gameVersion, pLocal2, 74, -nArg3, 0);
        sub_0000000140914A40((D2StatListStrc*)pLocal2, 2);
        if (sub_0000000140AFF8A0(pLocal1->gameVersion, 2))
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)sub_0000000140C24A90);
        else
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg2, pLocal2, 1);
        return;
    }
    int nLocal6 = -STATLIST_GetStatValue(pLocal1->gameVersion, pLocal2, 74, 0);
    if (nLocal6 > nArg3)
        return;
    sub_00000001409164B0(pLocal2, nLocal3);
    EVENT_SetEvent((Game*)pLocal1, (Unit*)pArg2, 12, nLocal3, 0, 0, 0);
    StatListSetStat(pLocal1->gameVersion, pLocal2, 74, -nArg3, 0);
}
