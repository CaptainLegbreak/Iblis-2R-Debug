// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_1407210D0;
struct UNIT;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int _unk0x10;
    unsigned char n14;                      // 0x14
    char _unk0x15;
    short _unk0x16;
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

void sub_0000000140707A00(void*, int);   // 0x0000000140707A00
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014089DAF0
int sub_000000014089DAF0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    --pLocal2->nParam1;
    if (pLocal2->n28 != 1)
    {
        if (pLocal2->nParam1 > 0)
            sub_0000000140707A00(pArg1, 100);
        Object_1407210D0 tLocal3;
        sub_00000001407210D0(&tLocal3);
        tLocal3.p00 = pArg1;
        tLocal3.n08 = nArg2;
        tLocal3.n0C = 1;
        tLocal3.n14 = 1;
        void* pLocal4 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal4, &tLocal3);
    }
    return 1;
}
