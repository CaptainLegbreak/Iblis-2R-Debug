// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141839530;
struct Object_141839530_1;
struct Object_141839530_2;
struct Object_141839530_3;
struct Object_141839530_4;
struct Object_141839530_5;
struct Object_141839530_5
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141839530_4
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2E];
};
struct Object_141839530_3
{
    char _unk0x00[0x20];
    Object_141839530_4 at20[1];             // 0x20
    char _unk0x50[0xA4];
    unsigned short nF4;                     // 0xF4
    char _unk0xF6[0xA];
};
struct Object_141839530_2
{
    char _unk0x00[0x1C];
    Object_141839530_5 at1C[1];             // 0x1C
    char _unk0x28[0x8];
    Object_141839530_3* p30;                // 0x30
    int n38;                                // 0x38
};
struct Object_141839530_1
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                     // 0x6B8
};
struct Object_141839530
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x5E];
    unsigned short n92;                     // 0x92
};

void* sub_000000014182F690(void*, int);   // 0x000000014182F690

// 0x0000000141839530
void sub_0000000141839530(Object_141839530* pArg1, Object_141839530_1* pArg2, unsigned short nArg3)
{
    if (pArg1->n92 == nArg3)
        return;
    pArg1->n92 = nArg3;
    int nLocal1 = pArg1->n30;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        void* pLocal3 = &pArg2->n6B8;
        Object_141839530_2* pLocal4 = (Object_141839530_2*)sub_000000014182F690(pLocal3, nLocal2);
        bool bLocal5 = !(nLocal1 & 1);
        if (bLocal5)
        {
            for (int nLocal6 = 0; nLocal6 < pLocal4->n38; ++nLocal6)
            {
                Object_141839530_3* pLocal7 = &pLocal4->p30[nLocal6];
                pLocal7->at20[0].n00 = pArg1->n92;
                pLocal7->at20[1].n00 = pArg1->n92;
                pLocal7->at20[2].n00 = pArg1->n92;
                pLocal7->at20[3].n00 = pArg1->n92;
            }
        }
        else
        {
            for (int nLocal8 = 0; nLocal8 < pLocal4->n38; ++nLocal8)
            {
                Object_141839530_3* pLocal9 = &pLocal4->p30[nLocal8];
                pLocal9->nF4 = pArg1->n92;
            }
        }
        nLocal1 = pLocal4->at1C[nLocal1 & 1].n00;
    }
}
