// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144490C30;
struct Object_144490C30
{
    char _unk0x00[0x21040];
    int n21040;                             // 0x21040
    int n21044;                             // 0x21044
    char _unk0x21048[0x3C];
    int n21084;                             // 0x21084
    char _unk0x21088[0x4];
    int n2108C;                             // 0x2108C
    char _unk0x21090[0x3F38];
    int n24FC8;                             // 0x24FC8
    char _unk0x24FCC[0x14];
    long long n24FE0;                       // 0x24FE0
    char _unk0x24FE8[0x4];
    int n24FEC;                             // 0x24FEC
};

double sub_000000014448CBD0(void*, void*);   // 0x000000014448CBD0
int sub_000000014448CE20(void*);   // 0x000000014448CE20

// 0x0000000144490C30
void sub_0000000144490C30(Object_144490C30* pArg1, void* pArg2)
{
    int nLocal1 = sub_000000014448CE20(pArg1);
    double dLocal2 = sub_000000014448CBD0(pArg1, pArg2);
    int nLocal3 = (int)((double)pArg1->n24FE0 * (pArg1->n24FC8 > 0 ? dLocal2 / (double)pArg1->n24FC8 : 0.0));
    if (nLocal3 < 0)
        nLocal3 = 0;
    else
    {
        if (nLocal3 > nLocal1)
            nLocal3 = nLocal1;
        if ((long long)nLocal3 > pArg1->n24FE0)
            nLocal3 = (int)pArg1->n24FE0;
    }
    pArg1->n24FC8 -= (int)dLocal2;
    pArg1->n24FE0 -= (long long)nLocal3;
    if (pArg1->n24FE0 < 0)
        pArg1->n24FE0 = 0;
    nLocal3 += pArg1->n2108C;
    if (pArg1->n21040 & 1 && pArg1->n21044 > 0)
        nLocal3 += pArg1->n24FEC;
    pArg1->n21084 = nLocal3;
}
