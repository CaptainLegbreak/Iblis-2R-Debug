// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A24410;
struct Object_142A24410
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned short n28;                     // 0x28
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x2D];
    void* ap58[1];                          // 0x58
};

void* sub_0000000142A39470(void*, void*, int, unsigned char);   // 0x0000000142A39470
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A24410
void sub_0000000142A24410(Object_142A24410* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned char nArg5)
{
    pArg1->p08 = pArg2;
    pArg1->n18 = nArg3;
    pArg1->n28 = nArg4;
    pArg1->n2A = nArg5;
    for (unsigned char nLocal1 = 0; nLocal1 < 1; ++nLocal1)
    {
        void* pLocal2 = operator new(56);
        pArg1->ap58[(unsigned long long)(unsigned int)nLocal1] = pLocal2 ? sub_0000000142A39470(pLocal2, pArg1, 0x2000, (unsigned char)(nLocal1 + 1)) : nullptr;
    }
}
