// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FADE0;
struct Object_1431FADE0_1;
struct Object_1431FADE0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431FADE0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_1431FADE0_1** p40;               // 0x40
    char _unk0x48[0x40];
    Object_1431FADE0_1* p88;                // 0x88
};

int sub_00000001432068A0(void*);   // 0x00000001432068A0

// 0x00000001431FADE0
int sub_00000001431FADE0(Object_1431FADE0* pArg1, int nArg2)
{
    if (!pArg1)
        return 35;
    if (nArg2 == 0)
        return 6;
    if (nArg2 == 0x756E6963)
        return sub_00000001432068A0(pArg1);
    Object_1431FADE0_1** pLocal1 = pArg1->p40;
    if (!pLocal1)
        return 38;
    for (Object_1431FADE0_1** pLocal2 = &pLocal1[pArg1->n38]; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1[0]->n08 == nArg2)
        {
            pArg1->p88 = pLocal1[0];
            return 0;
        }
    }
    return 6;
}
