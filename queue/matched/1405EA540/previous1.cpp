// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x66];
    short n66;                              // 0x66
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
bool sub_0000000140AF4BF0(void*, void*, int, int, void*, void*);   // 0x0000000140AF4BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405EA540
void sub_00000001405EA540(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, float* pArg6, float* pArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4);
    if (!pLocal1)
        return;
    int nLocal2 = pLocal1->n66;
    if (nLocal2 == -1 && (nArg4 == 0 && COMPOSITIsRangedAttack(pArg2) || nArg4 != 0))
    {
        UNIT* pLocal3 = Weapon(pArg2);
        if (!pLocal3)
            return;
        nLocal2 = ITEMS_GetMissileType(pLocal3);
    }
    void* pLocal4 = sub_00000001409D4A50(pArg2, nArg4, nArg5);
    int nLocal5 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
    int nLocal6 = (int)*pArg6;
    int nLocal7 = (int)*pArg7;
    sub_0000000140AF4BF0(pArg2, pArg3, nLocal2, nLocal5, &nLocal6, &nLocal7);
    *pArg6 = (float)nLocal6;
    *pArg7 = (float)nLocal7;
}
