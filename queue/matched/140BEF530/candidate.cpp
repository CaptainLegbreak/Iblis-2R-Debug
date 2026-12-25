// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140C9DA60;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140C9DA60(Object_140C9DA60*, UNIT*, UNIT*, int);   // 0x0000000140C9DA60
int sub_0000000140C9DB50(void*, void*, void*, int);   // 0x0000000140C9DB50

// 0x0000000140BEF530
bool sub_0000000140BEF530(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    if (!pLocal1)
        return true;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal2)
        return false;
    if (pLocal2->an24[2] & gdwBitMasks[4] && !sub_0000000140C9D9E0(pArg1, pArg2, pLocal1) && !sub_0000000140C9DA60((Object_140C9DA60*)pArg1, pArg2, pLocal1, nArg3) && !sub_0000000140C9DB50(pArg1, pArg2, pLocal1, nArg3))
        return false;
    if (!sub_00000001409F46F0(pLocal1))
    {
        sub_00000001409F7A00(pArg2, nullptr);
        return true;
    }
    if (UnitGetType(pLocal1) == 1 && UNITS_GetUnitMode((UNIT const*)pLocal1) == 12)
    {
        if (pLocal2->an24[3] & gdwBitMasks[0])
            return true;
        sub_00000001409F7A00(pArg2, nullptr);
        pLocal1 = nullptr;
    }
    else if (pLocal2->an24[3] & gdwBitMasks[0])
    {
        sub_00000001409F7A00(pArg2, nullptr);
        pLocal1 = nullptr;
    }
    return true;
}
