// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3CA30;
struct Object_142A3CA30_1;
struct Object_142A3CA30_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* ap58[1];                          // 0x58
};
struct Object_142A3CA30
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000142A25160(void*, void*);   // 0x0000000142A25160
void* sub_0000000142A254F0(void*);   // 0x0000000142A254F0

// 0x0000000142A3CA30
void sub_0000000142A3CA30(Object_142A3CA30_1* pArg1, void** pArg2, int nArg3, unsigned char nArg4)
{
    Object_142A3CA30 tLocal1;
    sub_0000000141062730(&tLocal1, sub_0000000142A254F0(&pArg1->n30));
    pArg1->n24 = nArg3 * nArg4 + pArg1->n24;
    pArg1->n20 -= nArg3 * nArg4;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = pArg1->ap58[nArg4 - 1];
        sub_0000000142A25160(pLocal3, pArg2[(unsigned long long)nLocal2]);
    }
    sub_0000000141066960(&tLocal1);
}
