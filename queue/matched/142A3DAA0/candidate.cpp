// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3DAA0;
struct Object_142A3DAA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
};

void sub_0000000142A47770(void*);   // 0x0000000142A47770

// 0x0000000142A3DAA0
void sub_0000000142A3DAA0(Object_142A3DAA0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000142A47770(pArg1);
    pArg1->p08 = pArg2;
    pArg1->n10 = -1;
    pArg1->n18 = 0;
    pArg1->n14 = nArg3;
    pArg1->n21 = 0;
    pArg1->n20 = 0;
}
