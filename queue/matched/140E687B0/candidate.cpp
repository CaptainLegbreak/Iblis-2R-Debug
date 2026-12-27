// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct D2GameStrc;
struct Object_140E687B0_1;
struct UNIT;
struct Object_140E687B0_1
{
    int* p00;                               // 0x00
    void* _unk0x08[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
int sub_0000000140E78560(void*, int, int, void*, int);   // 0x0000000140E78560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E786F0(void*, int, int, int, int, int);   // 0x0000000140E786F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E687B0
int sub_0000000140E687B0(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, int* pArg5, int nArg6)
{
    if (!pArg3)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal3 = (unsigned short)(nArg6 & 0xFFFF);
    int nLocal4 = nLocal3 >> pLocal2->n14D0;
    int nLocal5 = nLocal3 & pLocal2->n14D4;
    Object_140E687B0_1 tLocal6;
    if (pArg5 && !(*(tLocal6.p00 = pArg5) & 0x20))
        return 0;
    int nLocal7 = sub_0000000140491100(UNITS_GetSeed(pArg3), 100);
    unsigned char nLocal8 = nLocal7 >= nLocal1 ? true : false;
    sub_0000000140BC6210(pArg1, pArg3, pArg4, (void*)"OnHitOrAttack", nLocal7, (void*)"<", nLocal1, !nLocal8 ? true : false);
    if (nLocal8)
        return 0;
    D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal9)
        return 0;
    if (pLocal9->an24[3] & gdwBitMasks[5])
    {
        if (pArg4)
        {
            UNITS_SetFlag(pArg4, 0x10000000, 1);
            sub_0000000140E78560(pArg4, nLocal4, nLocal5, pArg4, 0);
            UNITS_SetFlag(pArg4, 0x10000000, 0);
        }
    }
    else
    {
        UNITS_SetFlag(pArg3, 0x10000000, 1);
        if (pArg4)
            sub_0000000140E78560(pArg3, nLocal4, nLocal5, pArg4, 1);
        else
        {
            int nLocal10 = sub_00000001409F57A0(pArg3);
            int nLocal11 = sub_00000001409F5770(pArg3);
            sub_0000000140E786F0(pArg3, nLocal4, nLocal5, nLocal11, nLocal10, 1);
        }
        UNITS_SetFlag(pArg3, 0x10000000, 0);
    }
    return 1;
}
