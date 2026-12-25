// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144484D80;
struct Object_144484D80_1;
struct Object_144484D80_2;
struct Object_144484D80_3;
struct Object_144484D80_3
{
    Object_144484D80_2* p00;                // 0x00
    Object_144484D80_2* p08;                // 0x08
};
struct Object_144484D80_2
{
    char _unk0x00[0x10];
};
struct Object_144484D80
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x18];
};
struct Object_144484D80_1
{
    char _unk0x00[0x1B354];
    int n1B354;                             // 0x1B354
    char _unk0x1B358[0x16D0];
    Object_144484D80 at1CA28[1];            // 0x1CA28
    char _unk0x1CA50[0x7210];
    Object_144484D80_3* p23C60;             // 0x23C60
};

void sub_00000001443EB4A0(void*, void*, void*);   // 0x00000001443EB4A0
void sub_00000001443EB570(void*);   // 0x00000001443EB570
void sub_00000001444840C0(void*, void*, int);   // 0x00000001444840C0

// 0x0000000144484D80
void sub_0000000144484D80(Object_144484D80_1* pArg1, long long nArg2, void* pArg3, int nArg4)
{
    long long nLocal1 = nArg2;
    void* pLocal2 = pArg3;
    for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
    {
        Object_144484D80* pLocal4 = &pArg1->at1CA28[nLocal3];
        sub_00000001443EB4A0(pLocal4, (void*)nLocal1, pLocal2);
        for (int nLocal5 = nLocal3; nLocal5 < pArg1->n1B354; nLocal5 += nArg4)
        {
            Object_144484D80_2* pLocal6 = pArg1->p23C60[nLocal5].p00;
            Object_144484D80_2* pLocal7 = pArg1->p23C60[nLocal5].p08;
            int nLocal8 = (int)(pLocal7 - pLocal6);
            sub_00000001444840C0(pLocal4, pLocal6, nLocal8);
        }
        sub_00000001443EB570(pLocal4);
        nLocal1 = nLocal1 + (unsigned long long)pLocal4->n0C;
    }
}
