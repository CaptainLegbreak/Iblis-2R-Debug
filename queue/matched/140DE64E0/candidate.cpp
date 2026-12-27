// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140BC19B0;
struct Object_140DE64E0;
struct Object_140DE64E0_1;
struct Unit;
struct Object_140DE64E0_1
{
    Game* p00;                              // 0x00
    UNIT* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_140DE64E0* p18;                  // 0x18
};
struct Object_140DE64E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    int n180;                               // 0x180
    char _unk0x184[0x4];
    unsigned char n188;                     // 0x188
};
struct D2DamageStrc
{
    char _unk0x00[0x180];
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
void Damage_14034DCB0(D2DamageStrc*, D2DamageStrc const*);   // 0x0000000140C2DC50
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* begin(void*);   // 0x0000000140DECED0
void* end(void*);   // 0x0000000140DECF40

// 0x0000000140DE64E0
int sub_0000000140DE64E0(Object_140DE64E0_1* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    Object_140DE64E0* pLocal1 = pArg1->p18;
    unsigned char nLocal2 = 0;
    void* pLocal3 = &pLocal1->n188;
    int* pLocal4 = (int*)begin(pLocal3);
    for (int* pLocal5 = (int*)end(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int* pLocal6 = pLocal4;
        if (StatsGetState_1409D1C80(pArg2, *pLocal6))
        {
            nLocal2 = 1;
            D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, *pLocal6);
            if (!pLocal7)
                continue;
            int nLocal8 = STATLIST_GetStatValue(pArg1->p00->n106, pLocal7, 350, 0);
            int nLocal9 = STATLIST_GetStatValue(pArg1->p00->n106, pLocal7, 351, 0);
            if (nLocal8 <= 0 || nLocal8 >= DataTablesGetNumSkills(pArg1->p00->n106))
                continue;
            D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->p00->n106, nLocal8);
            if (!pLocal10)
                continue;
            int nLocal11 = sub_0000000140AE7590(pArg1->p00->n106, pArg1->p08, pLocal10->an190[0], nLocal8, nLocal9);
            int nLocal12 = pArg1->p00->n170 + nLocal11;
            sub_00000001409164B0(pLocal7, nLocal12);
            EVENT_SetEvent(pArg1->p00, (Unit*)pArg2, 12, nLocal12, 0, 0, 0);
        }
    }
    if (nLocal2)
    {
        D2DamageStrc tLocal13;
        Damage_14034DCB0(&tLocal13, (D2DamageStrc const*)(&pLocal1->n00));
        SUNITDMG_ExecuteEvents((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p08, pArg2, 1, &tLocal13);
        SUNITDMG_ExecuteMissileDamage((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p08, pArg2, &tLocal13);
        if (pLocal1->n180 > 0 && pLocal1->n180 <= DataTablesGetNumOverlays(pArg1->p00->n106))
            UNITS_SetOverlay(pArg2, pLocal1->n180, 0);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal13));
    }
    return 1;
}
