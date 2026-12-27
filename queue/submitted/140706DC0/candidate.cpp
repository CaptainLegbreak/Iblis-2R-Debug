// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915950;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x162];
    short wPrgOverlay;                  // 0x162
    short n164;                             // 0x164
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_000000014070A1A0(unsigned char, void*, int, void*);   // 0x000000014070A1A0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140706DC0
int sub_0000000140706DC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    if (!StatsGetState_1409D1C80(pArg1, 216))
    {
        if (pLocal2->wPrgOverlay > 0 && pLocal2->wPrgOverlay < DataTablesGetNumOverlays(nLocal1))
            sub_000000014053BCA0(pArg1, pLocal2->wPrgOverlay, 2, 0, 0, 0, 0);
        if (pLocal2->n164 > 0)
            sub_0000000140601530(pLocal2->n164, nullptr, 0, 0, 0);
    }
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 216);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xCA7);
        int nLocal6 = UnitGetType(pArg1);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, 20, nLocal6, nLocal5);
        if (!pLocal4)
            return 0;
        sub_0000000140911120(pArg1, pLocal4, 1);
        sub_0000000140915950((Object_140915950*)pLocal4, (void*)sub_000000014070A1A0);
        sub_0000000140914A40((D2StatListStrc*)pLocal4, 216);
        SKILLS_GetPassiveState(pArg1, 216, 1);
    }
    else
    {
        sub_00000001409F9160(pArg1, 8);
        UNITS_SetFrameCount(pArg1, 7);
        sub_00000001409164B0(pLocal4, 7);
    }
    return 1;
}
