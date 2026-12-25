// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3E070;
struct Object_142A3E070_1;
struct Object_142A3E070_1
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
struct Object_142A3E070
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

void sub_0000000142A3DF00(void*);   // 0x0000000142A3DF00
void sub_0000000142A47770(void*);   // 0x0000000142A47770

// 0x0000000142A3E070
void sub_0000000142A3E070(Object_142A3E070_1* pArg1, Object_142A3E070* pArg2)
{
    sub_0000000142A47770(pArg2);
    pArg2->p08 = pArg1->p08;
    pArg2->n10 = pArg1->n10;
    pArg2->n14 = pArg1->n14;
    pArg2->n18 = pArg1->n18;
    pArg2->n21 = pArg1->n21;
    pArg2->n20 = pArg1->n20;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    sub_0000000142A3DF00(pArg1);
}
