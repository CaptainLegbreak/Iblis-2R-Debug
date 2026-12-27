// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned char sub_000000014036B020();   // 0x000000014036B020
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void SELECT_SetHoverUnit(int, void*);   // 0x0000000140489440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014048A6E0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014048A6E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014048AA90(unsigned char, void*, void*);   // 0x000000014048AA90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014048ACB0(UNIT*, int*, int*);   // 0x000000014048ACB0
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140489040
void* sub_0000000140489040(int nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, int nArg6, int nArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    UNIT* pLocal2 = UnitGetControl(nArg1);
    if (pArg3 && !UnitGetType(pArg3) && UnitIsDead(pArg3))
        return pArg3;
    if (pArg3 && !(pLocal1->an24[3] & gdwBitMasks[0]) && UnitIsDead(pArg3))
    {
        SELECT_SetHoverUnit(nArg1, nullptr);
        *pArg4 = UnitGetGameX(pArg3);
        *pArg5 = UnitGetGameY(pArg3);
        pArg3 = nullptr;
    }
    if (!pArg3 && *pArg4 == UnitGetGameX(pLocal2) && *pArg5 == UnitGetGameY(pLocal2))
        sub_0000000140704840(pLocal2, pArg4, pArg5);
    if (sub_00000001409F68C0(pLocal2) && nArg6 & 8 && nArg6 & 1 && !(nArg6 & 0x20) && !(nArg6 & 0x400))
        return pArg3;
    if (sub_000000014070C7A0(pLocal2, pArg2))
        return pArg3;
    if (nArg7 != 0)
    {
        if (pLocal1->an24[2] & gdwBitMasks[6])
            return sub_000000014048A6E0(sub_000000014036B020(), pArg2, pArg3, pArg4, pArg5, pLocal1);
        if (!pArg3 && pLocal1->an24[2] & gdwBitMasks[5])
            return sub_000000014048AA90(sub_000000014036B020(), pLocal2, pLocal1);
        if (pLocal1->an24[2] & gdwBitMasks[7])
            return sub_000000014048ACB0(pArg3, pArg4, pArg5);
    }
    return pArg3;
}
