// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DDEC0;
struct Object_1444DDEC0_1;
struct Object_1444DDEC0_2;
struct Object_1444DDEC0_2
{
    char _unk0x00[0x2B8];
    long long n2B8;                         // 0x2B8
    long long n2C0;                         // 0x2C0
};
struct Object_1444DDEC0_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84A77];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x937];
    unsigned char nB2760;                   // 0xB2760
};
struct Object_1444DDEC0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};

int sub_00000001444DBC80(void*, void*);   // 0x00000001444DBC80

// 0x00000001444DDEC0
void* sub_00000001444DDEC0(Object_1444DDEC0_1* pArg1, double dArg2)
{
    Object_1444DDEC0* pLocal1 = (Object_1444DDEC0*)(&pArg1->nB1E28);
    Object_1444DDEC0_2* pLocal2 = (Object_1444DDEC0_2*)(&pArg1->nB2760);
    int nLocal3 = sub_00000001444DBC80(pLocal1, &pArg1->n2D3B0);
    long long nLocal4;
    if (pLocal2->n2B8 > 0 && pLocal2->n2C0 > 0)
        nLocal4 = (long long)((double)pLocal2->n2B8 * (dArg2 / (double)pLocal2->n2C0));
    else
        nLocal4 = 0;
    nLocal4 = nLocal4 < 0 ? 0 : nLocal4 > pLocal2->n2B8 ? pLocal2->n2B8 : nLocal4;
    if (nLocal4 > (long long)nLocal3 * (long long)pLocal1->n6C)
        nLocal4 = (long long)nLocal3 * (long long)pLocal1->n6C;
    return (void*)nLocal4;
}
