// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140DE2110;
struct Object_140DE5A10_1;
struct Object_140DE2110
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    D2SkillsTxt* p10;                       // 0x10
    void* _unk0x18[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                   // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short nA2;                              // 0xA2
    char _unk0xA4[0xEC];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
bool sub_0000000140BF4C70(void*, void*, void*, int, int);   // 0x0000000140BF4C70
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DE56F0(void*, void*, void*, void*);   // 0x0000000140DE56F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DE5A10(Object_140DE5A10_1*, UNIT*);   // 0x0000000140DE5A10

// 0x0000000140DE2110
int sub_0000000140DE2110(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    if (pLocal2->nA2 < 0 || pLocal2->nA2 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    Object_140DE2110 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    tLocal3.p10 = nullptr;
    tLocal3.n00 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[2], nArg3, nArg4);
    tLocal3.n04 = nArg3;
    tLocal3.n08 = nArg4;
    tLocal3.n0C = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->dwAuraLenCalc, nArg3, nArg4);
    tLocal3.p10 = pLocal2;
    sub_0000000140DE56F0(pArg1, pArg2, pLocal1, &tLocal3);
    --tLocal3.n00;
    if (!sub_0000000140BF4C70(pArg1, pArg2, pLocal2, nArg3, nArg4))
    {
        int nLocal4;
        int nLocal5;
        if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5))
            return 0;
        int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->dwAuraRangeCalc, nArg3, nArg4);
        sub_0000000140BF3D90(pArg1, pArg2, nLocal4, nLocal5, nLocal6, pLocal2->dwAuraFilter, (void*)sub_0000000140DE5A10, &tLocal3, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x7DE);
    }
    return 1;
}
