// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1404A1940;
struct UNIT;
struct Object_1404A1940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    char _unk0x10[0x4C];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
};

extern Object_1404A1940 g_0000000149956C70[];   // 0x0000000149956C70
bool sub_0000000140336790();   // 0x0000000140336790
float sub_0000000140369130();   // 0x0000000140369130
void sub_000000014049B770(void*, unsigned char);   // 0x000000014049B770
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E98A0(void*, float);   // 0x00000001409E98A0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F9590(void*, float);   // 0x00000001409F9590
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0

// 0x00000001404A1940
void sub_00000001404A1940(UNIT* pArg1)
{
    if (g_0000000149956C70[(unsigned long long)pArg1->dwAnimMode].n00 == 1)
        sub_000000014049B770(pArg1, !sub_0000000140336790() ? true : false);
    if (g_0000000149956C70[(unsigned long long)pArg1->dwAnimMode].n00 == 2)
    {
        D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
        int nLocal2;
        if (pLocal1 && (nLocal2 = SKILLS_GetFlags(pLocal1)) & 1)
            sub_000000014049B770(pArg1, 1);
    }
    switch (g_0000000149956C70[(unsigned long long)pArg1->dwAnimMode].n04)
    {
    case 0:
        sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0(pArg1))
            sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(pArg1))
            pArg1->nSeqCurrentFramePrecise = pArg1->dwFrameCountPrecise - 256;
        else
            sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 3:
        pArg1->nSeqCurrentFramePrecise = 256;
    }
    float fLocal3 = sub_0000000140369130();
    D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg1);
    sub_00000001409E98A0(pLocal4, fLocal3);
}
