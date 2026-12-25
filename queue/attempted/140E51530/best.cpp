// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140914A40;
struct Object_140915950;
struct Object_140E51530;
struct UNIT;
struct Unit;
struct Object_140E51530
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
// iblis: differs this caller does not show the class behind the pointer
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E51240(void*, void*, void*, int);   // 0x0000000140E51240
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E512F0(unsigned char, void*, int, void*);   // 0x0000000140E512F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E51530
int SKILLS_ApplyMindBlastConversion(Game* pArg1, UNIT* pArg2, D2UnitStrc* pArg3, Object_140E51530* pArg4)
{
    if (!sub_0000000140E51240(pArg1, pArg2, pArg3, pArg4->n08))
        return 0;
    int nLocal1 = pArg1->n170 + pArg4->n0C + sub_0000000140491090(UNITS_GetSeed(pArg2), pArg4->n10);
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg3, 53);
    if (!pLocal2)
    {
        pLocal2 = (D2StatListStrc*)sub_0000000140914660(0x802, nLocal1, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xABA));
        if (!pLocal2)
            return 0;
        sub_0000000140914A40((Object_140914A40*)pLocal2, 53);
        sub_0000000140915950((Object_140915950*)pLocal2, (void*)sub_0000000140E512F0);
        sub_0000000140911120(pArg3, pLocal2, 1);
        STATES_ToggleState(pArg3, 53, 1);
    }
    sub_00000001409164B0(pLocal2, nLocal1);
    EVENT_SetEvent(pArg1, (Unit*)pArg3, 12, nLocal1, 0, 0, 0);
    sub_0000000140BF7F10(pArg3);
    sub_0000000140C9E540(pArg3, 2, 1);
    sub_0000000140E7F4E0((D2GameStrc*)pArg1, (UNIT*)pArg3, 0, UnitGetTargetListNo(pArg2));
    void* pLocal3 = sub_0000000140912C50(pArg3, 8);
    while (pLocal3)
    {
        sub_00000001409160B0((UNIT*)pArg3, pLocal3);
        sub_00000001409147C0(pArg1->n106, pLocal3);
        pLocal3 = sub_0000000140912C50(pArg3, 8);
    }
    sub_00000001409F7A00(pArg2, nullptr);
    int nLocal4 = StatsGetCurrentStat((UNIT*)pArg3, 12, 0);
    int nLocal5 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nLocal4 != 0 && nLocal5 < nLocal4 && !STATLIST_GetStatListFromUnitAndState(pArg3, 109))
    {
        Object_140914A40* pLocal6 = (Object_140914A40*)sub_0000000140914660(0, 0, UnitGetType((UNIT*)pArg3), UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xADF));
        if (!pLocal6)
            return 1;
        sub_0000000140914A40(pLocal6, 109);
        sub_0000000140911120(pArg3, pLocal6, 1);
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0) >> 8;
        int nLocal8 = StatsGetCurrentMaxHP((UNIT*)pArg3) >> 8;
        StatListSetStat(pArg1->n106, pLocal6, 176, nLocal4, 0);
        StatListSetStat(pArg1->n106, pLocal6, 177, nLocal8, 0);
        int nLocal9 = (int)(long long)sub_000000014040F460(nLocal7, nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xAEE) << 8;
        int nLocal10 = (int)(long long)sub_000000014040F460(nLocal8, nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xAEF) << 8;
        nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
        nLocal9 = (nLocal9 > 1 ? nLocal9 : 1) < nLocal10 ? nLocal9 > 1 ? nLocal9 : 1 : nLocal10;
        STATLIST_SetUnitStat((UNIT*)pArg3, 12, nLocal5, 0);
        STATLIST_SetUnitStat((UNIT*)pArg3, 6, nLocal9, 0);
        STATLIST_SetUnitStat((UNIT*)pArg3, 7, nLocal10, 0);
    }
    return 1;
}
