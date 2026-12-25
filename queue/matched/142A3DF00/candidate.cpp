// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3DF00;
struct Object_142A3DF00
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

bool sub_0000000142A47910(void*);   // 0x0000000142A47910
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A3DF00
void sub_0000000142A3DF00(Object_142A3DF00* pArg1)
{
    if (sub_0000000142A47910(pArg1))
    {
        pArg1->p08 = nullptr;
        pArg1->n10 = 0;
    }
    pArg1->n14 = 0;
    pArg1->n18 = -1;
    pArg1->n20 = 0;
    pArg1->n21 = 0;
}
