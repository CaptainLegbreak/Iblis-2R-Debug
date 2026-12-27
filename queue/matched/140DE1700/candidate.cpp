// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SearchStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140DE1700;
struct Search_140466350;
struct Object_140DE1700
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct D2SearchStrc
{
    UNIT* p00;                              // 0x00
    D2SkillsTxt* p08;                       // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short n6E;                              // 0x6E
    char _unk0x70[0x10];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short nA0;                              // 0xA0
    char _unk0xA2[0x70];
    char c112;                              // 0x112
    char _unk0x113[0x7D];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void(*)(void*,void*,UNIT*,Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D780D0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140D780D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DE5030(void*, void*, void*, void*);   // 0x0000000140DE5030
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE1700
int sub_0000000140DE1700(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[0], nArg3, nArg4);
    D2SearchStrc tLocal4;
    tLocal4.p00 = nullptr;
    tLocal4.p08 = nullptr;
    tLocal4.n10 = 0;
    tLocal4.n14 = -1;
    Object_140DE1700 tLocal5 = {};
    tLocal4.p00 = pLocal1;
    tLocal4.p08 = pLocal2;
    tLocal4.n10 = nLocal3;
    tLocal4.n14 = pLocal2->n6E;
    tLocal5.n24 = pLocal2->nA0;
    if (tLocal5.n24 >= 0 && tLocal5.n24 < DataTablesGetNumStates(pArg1->gameVersion))
    {
        tLocal5.p00 = pArg2;
        tLocal5.p08 = nullptr;
        tLocal5.n10 = nArg3;
        tLocal5.n14 = nArg4;
        tLocal5.n18 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->dwAuraLenCalc, nArg3, nArg4);
        tLocal5.n1C = -1;
        tLocal5.n20 = 0;
        tLocal5.n24 = pLocal2->nA0;
    }
    int nLocal6 = pLocal2->c112;
    if (nLocal6 > 0 && nLocal6 < DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        unsigned char nLocal7 = 1;
        sub_0000000140D780D0(pArg1, pArg2, (void*)sub_0000000140DE5030, &tLocal4, nLocal6, 1);
    }
    else
        sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140DE5030, &tLocal4, false);
    SKILLS_GetPassiveState(pLocal1, 104, 1);
    return 1;
}
