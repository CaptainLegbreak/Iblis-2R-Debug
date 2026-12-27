// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140F05150;
struct D2GameStrc;
struct Object_140F05150_2;
struct D2PetAiParamsStrc;
struct Object_140F0CD00_1;
struct D2PetAiParamsStrc
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x8];
    int n44;                                // 0x44
    char _unk0x48[0x1C];
    int nLifePercent;                   // 0x64
};
struct Object_140F05150_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140F05150
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* _unk0x18[1];
    int _unk0x20;
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F0CD00_1
{
    void* _unk0x00[7];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void AIPET_RateSkill(void*, void*, void*, void*, void*, void*);   // 0x0000000140F04050
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
void* sub_0000000140F0B4F0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140F0B4F0
unsigned char sub_0000000140F0CD00(Object_140F0CD00_1*, void*);   // 0x0000000140F0CD00

// 0x0000000140F05150
void sub_0000000140F05150(D2GameStrc* pArg1, void* pArg2, void* pArg3, D2PetAiParamsStrc* pArg4, Object_140F05150_2* pArg5, Object_140F05150* pArg6)
{
    D2SkillsTxt* pLocal1 = pArg6->n25 ? nullptr : (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pArg6->n14);
    if (pLocal1 && pLocal1->an24[3] & gdwBitMasks[0] && pArg5->p18)
    {
        pArg6->p00 = pArg5->p18;
        AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
        if (pArg6->n10 != sub_0000000140F0AA30(0x80000000))
            return;
    }
    Object_140F0CD00_1 tLocal2;
    bool bLocal3;
    switch (pArg6->n24)
    {
    case 1:
        if (pArg6->p00)
        {
            pArg6->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
            break;
        }
        break;
    case 2:
        if (pArg6->p00)
            pArg6->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
        break;
    case 3:
    case 11:
        if (pArg5->p20)
        {
            pArg6->p00 = pArg5->p20;
            AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
        }
        break;
    case 4:
    case 12:
        if (pArg5->p00)
        {
            pArg6->p00 = pArg5->p00;
            AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
        }
        break;
    case 5:
        if (pArg5->p08)
        {
            pArg6->p00 = pArg5->p08;
            AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
        }
        break;
    case 7:
        sub_0000000140F0B4F0(&tLocal2, pArg6, &pArg1, &pArg2, &pArg3, pArg4, pArg5);
        bLocal3 = pArg4->n38 > pArg4->n44;
        if (sub_0000000140F0CD00(&tLocal2, bLocal3 ? pArg5->p00 : pArg5->p08))
            break;
        if (sub_0000000140F0CD00(&tLocal2, bLocal3 ? pArg5->p08 : pArg5->p00))
            break;
        break;
    case 13:
        if ((pArg4->nLifePercent < 50 || pArg5->n2C > 3) && pArg5->p10 && pArg5->n28 < 4)
        {
            Object_140F05150 tLocal4;
            tLocal4 = *pArg6;
            tLocal4.p00 = pArg5->p10;
            AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, &tLocal4);
            if (tLocal4.n10 > sub_0000000140F0AA30(0x80000000))
            {
                tLocal4.n10 += sub_0000000140F0AA30(20);
                *pArg6 = tLocal4;
                break;
            }
        }
        if (pArg5->p00)
        {
            pArg6->p00 = pArg5->p00;
            AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
        }
        break;
    case 6:
    case 8:
    case 9:
    case 10:
        AIPET_RateSkill(pArg1, pArg2, pArg3, pArg4, &pArg5->n28, pArg6);
    }
}
