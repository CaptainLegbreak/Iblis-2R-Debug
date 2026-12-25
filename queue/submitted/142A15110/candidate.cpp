// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A15110;
struct Object_142A15110
{
    short an00[1];                          // 0x00
    char _unk0x02[0x7FE];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x7];
    unsigned char n808;                     // 0x808
};

void* sub_0000000142A12FC0(void*);   // 0x0000000142A12FC0
void* sub_0000000142A13000(void*);   // 0x0000000142A13000

// 0x0000000142A15110
void sub_0000000142A15110(Object_142A15110* pArg1, short* pArg2, unsigned long long* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < *pArg3 && (unsigned long long)((long long)sub_0000000142A12FC0(&pArg1->n808) - (long long)sub_0000000142A12FC0(&pArg1->n800)) < 0x400; ++nLocal1)
    {
        short nLocal2 = pArg2[nLocal1];
        pArg1->an00[((long long)sub_0000000142A12FC0(&pArg1->n808) + nLocal1) % 0x400] = nLocal2;
        sub_0000000142A13000(&pArg1->n808);
    }
    *pArg3 = nLocal1;
}
