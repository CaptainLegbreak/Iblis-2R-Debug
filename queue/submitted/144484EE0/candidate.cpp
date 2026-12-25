// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144484EE0;
struct Object_144484EE0_1;
struct Object_144484EE0_2;
struct Object_144484EE0_2
{
    Object_144484EE0_1* p00;                // 0x00
    Object_144484EE0_1* p08;                // 0x08
};
struct Object_144484EE0_1
{
    char _unk0x00[0x10];
};
struct Object_144484EE0
{
    char _unk0x00[0x1B354];
    int n1B354;                             // 0x1B354
    char _unk0x1B358[0x8908];
    Object_144484EE0_2* p23C60;             // 0x23C60
};

void sub_00000001444840C0(void*, void*, int);   // 0x00000001444840C0

// 0x0000000144484EE0
void sub_0000000144484EE0(Object_144484EE0* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n1B354; ++nLocal1)
    {
        Object_144484EE0_1* pLocal2 = pArg1->p23C60[nLocal1].p00;
        Object_144484EE0_1* pLocal3 = pArg1->p23C60[nLocal1].p08;
        int nLocal4 = (int)(pLocal3 - pLocal2);
        sub_00000001444840C0(pArg2, pLocal2, nLocal4);
    }
}
