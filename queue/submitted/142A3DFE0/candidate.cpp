// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3DFE0;
struct Object_142A3DFE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_0000000142A3DF00(void*);   // 0x0000000142A3DF00

// 0x0000000142A3DFE0
void sub_0000000142A3DFE0(Object_142A3DFE0* pArg1, void** pArg2, int* pArg3, int* pArg4)
{
    if (pArg2)
        *pArg2 = pArg1->p08;
    if (pArg3)
        *pArg3 = pArg1->n14;
    if (pArg4)
        *pArg4 = pArg1->n10;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    sub_0000000142A3DF00(pArg1);
}
