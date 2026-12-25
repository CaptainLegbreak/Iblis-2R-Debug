// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E1D5D0;
struct Object_140E1D5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x0000000140E1D5D0
void* sub_0000000140E1D5D0(Object_140E1D5D0* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = *pArg4;
    return pArg1;
}
