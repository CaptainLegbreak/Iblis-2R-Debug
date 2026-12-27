// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140707320;
struct UNIT;
struct Object_140707320
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140369110();   // 0x0000000140369110
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitIsInTown(void*);   // 0x0000000140391EC0
int sub_00000001407034E0(void*, int, int, int, unsigned char);   // 0x00000001407034E0
int sub_000000014070A1E0(unsigned char, int, void*, void*, int, int);   // 0x000000014070A1E0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x0000000140707320
int sub_0000000140707320(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!(pLocal2->an24[0] & gdwBitMasks[6]))
        return 0;
    Object_140707320* pLocal3 = (Object_140707320*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal3)
        return 0;
    Object_140707320* pLocal4 = pLocal3;
    unsigned int nLocal5 = sub_000000014070A1E0(nLocal1, pLocal4->n34, pArg1, pLocal2, nArg2, nArg3);
    if (sub_0000000140369110() >= nLocal5)
    {
        if (pLocal2->an24[1] & gdwBitMasks[0] || !UnitIsInTown(pArg1))
        {
            UNITS_SetFlag(pArg1, 0x20000000, 1);
            sub_00000001407034E0(pArg1, nArg2, nArg3, 0, 1);
            UNITS_SetFlag(pArg1, 0x20000000, 0);
        }
        pLocal4->n34 = sub_0000000140369110();
    }
    return 1;
}
