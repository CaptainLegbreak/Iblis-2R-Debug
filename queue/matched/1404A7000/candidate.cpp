// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SkillsTxt;
struct Object_1404A7000;
struct UNIT;
struct Object_1404A7000
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};
struct D2SkillsTxt
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_000000014039CB00(void*, void*);   // 0x000000014039CB00
void sub_00000001404A6520(void*);   // 0x00000001404A6520
int sub_00000001404A6E70(void*);   // 0x00000001404A6E70
// iblis: differs the result is used here
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404A7000
int sub_00000001404A7000(void* pArg1, void* pArg2)
{
    D2SkillsTxt* pLocal1 = nullptr;
    if (!sub_00000001404A6E70(pArg1))
        return 1;
    ((Object_1404A7000*)pArg1)->p28 = pArg2;
    if (sub_000000014039CB00(((Object_1404A7000*)pArg1)->p08, ((Object_1404A7000*)pArg1)->p28))
    {
        int nLocal2 = sub_00000001409D54B0(((Object_1404A7000*)pArg1)->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xBA5);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)((Object_1404A7000*)pArg1)->p08);
        pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal2);
        switch (Byte(pLocal1->n34))
        {
        case Byte(1):
            if (!(((Object_1404A7000*)pArg1)->n00 & 0x40))
                ((Object_1404A7000*)pArg1)->n00 |= 128;
        }
        sub_00000001404A6520(pArg1);
        return 1;
    }
    return 1;
}
