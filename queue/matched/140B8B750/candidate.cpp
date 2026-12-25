// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8B750;
struct Object_140B8B750_1;
struct Owner_1402BC040;
struct Object_140B8B750_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B8B750
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Owner_1402BC040
{
    char _unk0x00[0x18];
    Object_140B8B750* p18;                  // 0x18
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C4];
    int n1F8;                               // 0x1F8
};

extern Object_140B8B750_1 g_0000000145D00938[];   // 0x0000000145D00938
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B8B750
void sub_0000000140B8B750(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    Object_140B8B750* pLocal1 = pArg2->p18;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg2->n1F8 != g_0000000145D00938[nLocal2].n00)
            continue;
        void* pLocal3;
        int nLocal4;
        int nLocal5;
        int nLocal6;
        if (pArg2->n2C > pArg2->n30)
        {
            nLocal6 = g_0000000145D00938[nLocal2].n10;
            pLocal3 = sub_00000001409AF930(nArg1, nLocal6);
            nLocal4 = g_0000000145D00938[nLocal2].n08 != 0 ? pLocal1->nB0 - 2 : 0;
            nLocal5 = g_0000000145D00938[nLocal2].n08 != 0 ? 2 : 2;
        }
        else
        {
            nLocal6 = g_0000000145D00938[nLocal2].n0C;
            pLocal3 = sub_00000001409AF930(nArg1, nLocal6);
            nLocal4 = g_0000000145D00938[nLocal2].n08 != 0 ? 2 : 2;
            nLocal5 = g_0000000145D00938[nLocal2].n08 != 0 ? pLocal1->nB4 - 2 : 0;
        }
        sub_0000000140B629A0(nArg1, pArg2, nLocal4, nLocal5, nLocal6, g_0000000145D00938[nLocal2].n04, false);
    }
}
