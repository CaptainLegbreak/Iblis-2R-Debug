// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140BF25D0)(void*, void*, int, int);
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x27];
    short n4C;                              // 0x4C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Fn_140BF25D0 g_00000001499C4DF0[];   // 0x00000001499C4DF0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BF25D0
void* sub_0000000140BF25D0(UNIT* pArg1, int nArg2)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4BD0(pArg1, nArg2);
    sub_0000000140BF4550(pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (pLocal1 && pLocal2 && pLocal2->an24[0] & gdwBitMasks[4])
    {
        short nLocal3 = pLocal2->n4C;
        if (nLocal3 >= 0 && nLocal3 < 91 && g_00000001499C4DF0[nLocal3])
        {
            int nLocal4 = GameGetNextCastId(SUNIT_GetGameFromUnit(pArg1));
            int nLocal5 = GetUnitCastId(pArg1);
            sub_00000001409F65C0((UNIT*)pArg1, nLocal4);
            D2SkillStrc* pLocal6 = pLocal1;
            Fn_140BF25D0 pLocal7 = g_00000001499C4DF0[nLocal3];
            int nLocal8 = pLocal6->n40;
            D2GameStrc* pLocal9 = SUNIT_GetGameFromUnit(pArg1);
            pLocal7(pLocal9, pArg1, nArg2, nLocal8);
            sub_00000001409F65C0((UNIT*)pArg1, nLocal5);
        }
    }
    return pLocal1;
}
