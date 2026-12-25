// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_141420B30;
struct Object_141420B30_1;
struct Object_141420B30_2;
struct Object_141420B30_3;
struct UNIT;
struct Object_141420B30_3
{
    void* _unk0x00[4];
};
struct Object_141420B30_2
{
    void* _unk0x00[3];
};
struct Object_141420B30_1
{
    char _unk0x00[0x14A];
    short n14A;                             // 0x14A
};
struct Object_141420B30
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct D2SkillStrc
{
    Object_141420B30_1* pSkillsTxt;         // 0x00
};

void* sub_00000001406E8600();   // 0x00000001406E8600
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_0000000141421D80(void*, void*);   // 0x0000000141421D80
void* sub_0000000141421F30(void*, void*);   // 0x0000000141421F30
void* sub_0000000141421FA0(void*, void*, void*);   // 0x0000000141421FA0

// 0x0000000141420B30
int sub_0000000141420B30(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    if (nArg2 == 0 && nLocal2 == 18 || nArg2 == 1 && nLocal2 == 14)
        nLocal1 = nArg3 == 0 ? 18 : 14;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (pLocal3)
    {
        void* pLocal4 = &((Object_141420B30*)sub_00000001406E8600())->n78;
        int nLocal5 = pLocal3->pSkillsTxt->n14A;
        Object_141420B30_2 tLocal6;
        void* pLocal7 = sub_0000000141421FA0(pLocal4, &tLocal6, &nLocal5);
        Object_141420B30_3 tLocal8;
        void* pLocal9 = sub_0000000141421F30(pLocal4, &tLocal8);
        if (sub_0000000141421D80(pLocal7, pLocal9))
            nLocal1 = nArg3 == 0 ? 18 : 14;
    }
    return nLocal1;
}
