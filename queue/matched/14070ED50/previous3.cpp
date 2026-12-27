// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Item_14011C0A0;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x164];
    short n164;                             // 0x164
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070ED50
void sub_000000014070ED50(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 350, 0);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal3);
    if (!pLocal4)
        return;
    if (pLocal4->n164 > 0)
    {
        Item_14011C0A0* pLocal5 = sub_00000001404AFE40((UNIT*)pArg1, pLocal4->n164);
        if (pLocal5)
            sub_0000000140601B50(pLocal5, (UNIT*)pArg1, 1);
    }
}
