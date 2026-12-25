// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_1404A7100;
struct Object_1404A7100_1;
struct UNIT;
struct Object_1404A7100_1
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1404A7100
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};
struct D2SkillStrc
{
    Object_1404A7100_1* pSkillsTxt;         // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_000000014039CB00(void*, void*);   // 0x000000014039CB00
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void sub_0000000140489010(int);   // 0x0000000140489010
void sub_00000001404A6520(void*);   // 0x00000001404A6520
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404A6E70(void*);   // 0x00000001404A6E70
// iblis: differs the result is used here
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001404A7100
int sub_00000001404A7100(Object_1404A7100* pArg1, void* pArg2)
{
    D2SkillsTxt* pLocal1 = nullptr;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1->p08);
    if (pArg1->p10 && pLocal2 && pLocal2->pSkillsTxt->an24[5] & gdwBitMasks[3])
        sub_0000000140489010(sub_000000014039CF70(pArg1->p08));
    if (!sub_00000001404A6E70(pArg1))
        return 1;
    pArg1->p28 = pArg2;
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        int nLocal3 = sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xBC8);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1->p08);
        pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
        switch (Byte(pLocal1->n34))
        {
        case Byte(1):
            if (!(pArg1->n00 & 0x40))
                pArg1->n00 |= 128;
        }
        sub_00000001404A6520(pArg1);
        return 1;
    }
    return 1;
}
