// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemAuraStrc;
struct Object_140C74350_1;
struct D2ItemAuraStrc
{
    int nItemGUID;                      // 0x00
    int nState;                         // 0x04
    char _unk0x08[0x4];
    int nSkill;                         // 0x0C
};
struct Object_140C74350_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};


// 0x0000000140C74350
bool sub_0000000140C74350(Object_140C74350_1* pArg1, D2ItemAuraStrc* pArg2)
{
    return pArg2->nItemGUID == pArg1->n00 && pArg2->nState == pArg1->n04 && pArg2->nSkill == pArg1->n08;
}
