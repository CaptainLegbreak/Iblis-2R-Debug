// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140CC5260_1;
struct UNIT;
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[2];
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short n6E;                              // 0x6E
    char _unk0x70[0x120];
    int an190[1];                           // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260

// 0x0000000140E72220
int sub_0000000140E72220(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    Object_140CC5260_1 tLocal3;
    tLocal3.n10 = 1;
    tLocal3.n14 = UnitGetType(pLocal2);
    tLocal3.n18 = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 320);
    int nLocal4 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an190[0], nArg3, nArg4);
    tLocal3.n1C = pArg1->dwGameFrame + (nLocal4 < 1 ? 1 : nLocal4);
    sub_0000000140CC5260(pArg1, pArg2, &tLocal3);
    if (pLocal1->n6E > 0 && pLocal1->n6E < DataTablesGetNumOverlays(pArg1->nDataSet))
        sub_00000001409FFC40(pLocal2, pLocal1->n6E, 0);
    return 1;
}
