// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x11B];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
bool sub_00000001408A2DF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x00000001408A2DF0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D9CC0(void*, void*);   // 0x00000001409D9CC0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x00000001408A1D50
int sub_00000001408A1D50(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[4], nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    if (pLocal2->an140[0] > -1 && pLocal2->an140[0] < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4 = pLocal2->an140[0];
        unsigned char nLocal5 = pLocal2->an24[0] & gdwBitMasks[1] ? true : false;
        unsigned char nLocal6 = 1;
        return sub_00000001408A2DF0(pArg1, pLocal2, nArg2, nArg3, nLocal3, nLocal4, nLocal5, 1);
    }
    else if (COMPOSITIsRangedAttack(pArg1))
    {
        int nLocal7 = sub_00000001409D9CC0(pArg1, &nArg3);
        unsigned char nLocal8 = 0;
        unsigned char nLocal9 = 1;
        return sub_00000001408A2DF0(pArg1, pLocal2, nArg2, nArg3, nLocal3, nLocal7, 0, 1);
    }
    return 1;
}
