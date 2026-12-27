// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct D2PetGoalStrc;
struct D2PetAiParamsStrc;
struct UNIT;
struct D2PetAiParamsStrc
{
    char _unk0x00[0x14];
    short nFlags;                       // 0x14
    char _unk0x16[0x3A];
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct D2PetGoalStrc
{
    UNIT* hTarget;                      // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char eGoal;                // 0x24
    unsigned char n25;                      // 0x25
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];               // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the result is used here
int sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
// iblis: differs the result is used here
int AIPET_MoveToGoal(void*, void*, void*, void*);   // 0x0000000140F01350
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140F0C8B0(unsigned short);   // 0x0000000140F0C8B0
unsigned short sub_0000000140F0C8C0(unsigned short, unsigned short);   // 0x0000000140F0C8C0

// 0x0000000140F05760
bool sub_0000000140F05760(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, D2PetGoalStrc* pArg5)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    if (pArg5->eGoal == 6)
    {
        unsigned char nLocal3 = 0;
        sub_0000000140BEF0B0(pArg2, 0, pArg5->n14, -1);
        nLocal2 = 0;
    }
    else
    {
        int nLocal4 = AIPET_MoveToGoal(pArg1, pArg2, pArg3, pArg5);
        if (nLocal4 == 0)
        {
            nLocal2 = 1;
            nLocal1 = 1;
        }
        else if (nLocal4 == 1)
        {
            if (!pArg5->n25)
                nLocal2 = sub_0000000140CC7D20(pArg1, pArg2, (unsigned char)pArg5->n1C, pArg5->n14, pArg5->hTarget, pArg5->n08, pArg5->n0C, 1) ? true : false;
            else if (pArg5->n08 > 0 || pArg5->n0C > 0)
                nLocal2 = sub_0000000140CC97A0(pArg1, pArg2, pArg5->n1C, pArg5->n08, pArg5->n0C) ? true : false;
            else
                nLocal2 = sub_0000000140CC9740(pArg1, pArg2, pArg5->n1C, pArg5->hTarget) ? true : false;
            D2SkillsTxt* pLocal5 = pArg5->n25 ? nullptr : (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pArg5->n14);
            if (nLocal2 && pLocal5 && pLocal5->a24[1] & gdwBitMasks[3])
                nLocal1 = 1;
        }
    }
    if (nLocal2)
    {
        if (pArg5->hTarget && sub_0000000140C9D9E0(pArg1, pArg2, pArg5->hTarget) && (pArg5->eGoal != 2 || !sub_0000000140F0C8B0(sub_0000000140F0C8C0(pArg3->nFlags, 2))))
            pArg3->p50 = pArg5->hTarget;
        if (nLocal1)
        {
            pArg3->n5C = pArg4 == pArg5 ? pArg4->n20 + 1 : 0;
            pArg3->n58 = pArg5->n25 ? DataTablesGetNumSkills(pArg1->gameVersion) : pArg5->n14;
        }
        return true;
    }
    return false;
}
