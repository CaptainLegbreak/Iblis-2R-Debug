// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B85230;
struct Object_140B85230_1;
struct Object_140B85230_1
{
    char _unk0x00[0x18];
    Object_140B85230* p18;                  // 0x18
};
struct Object_140B85230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    int nB0;                                // 0xB0
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B85230
void sub_0000000140B85230(Object_140B85230_1* pArg1, int nArg2, int* pArg3, int* pArg4)
{
    Object_140B85230* pLocal1 = pArg1->p18;
    int nLocal2 = nArg2;
    for (int nLocal3 = 1; nLocal3 < pLocal1->nB0 - 1; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140B818B0(&pLocal1->n08, nLocal2, nLocal3);
        int nLocal5 = (int)pLocal4;
        long long nLocal6 = (long long)sub_0000000140B818B0(&pLocal1->n58, nLocal2, nLocal3);
        long long nLocal7 = nLocal6;
        int nLocal8 = (int)((unsigned long long)(nLocal7 & 0xF0000) >> 16);
        if (nLocal5 == 28 && nLocal8 == 1)
        {
            *pArg3 = nLocal2;
            *pArg4 = nLocal3;
            return;
        }
    }
    *pArg3 = -1;
    *pArg4 = -1;
}
