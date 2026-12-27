// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2SkillStrc;
struct Object_140915950;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                        // 0x24
};
struct D2SkillsTxt
{
    char _unk0x00[0x36];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x12B];
    short wPrgOverlay;                  // 0x162
    short n164;                             // 0x164
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_000000014089F930(unsigned char, void*, int, void*);   // 0x000000014089F930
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
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089F970
int sub_000000014089F970(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!StatsGetState_1409D1C80(pArg1, 12))
    {
        if (pLocal2->wPrgOverlay > 0 && pLocal2->wPrgOverlay < DataTablesGetNumOverlays(nLocal1))
            sub_000000014053BCA0(pArg1, pLocal2->wPrgOverlay, 2, 0, 0, 0, 0);
        if (pLocal2->n164 > 0)
            sub_0000000140601530(pLocal2->n164, nullptr, 0, 0, 0);
    }
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 12);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp", 314);
        int nLocal5 = UnitGetType(pArg1);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, 20, nLocal5, nLocal4);
        if (!pLocal3)
            return 0;
        D2SkillStrc* pLocal6 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
        if (!pLocal6)
            return 0;
        D2SkillStrc* pLocal7 = pLocal6;
        pLocal7->nParam1 = 0;
        sub_0000000140911120(pArg1, pLocal3, 1);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)sub_000000014089F930);
        sub_0000000140914A40((D2StatListStrc*)pLocal3, 12);
        SKILLS_GetPassiveState(pArg1, 12, 1);
    }
    else
    {
        sub_00000001409F9160(pArg1, pLocal2->n36 - 1);
        UNITS_SetFrameCount(pArg1, 8);
        sub_00000001409164B0(pLocal3, 7);
    }
    return 1;
}
