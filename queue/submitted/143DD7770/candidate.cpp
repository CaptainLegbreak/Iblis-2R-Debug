// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD7770;
struct Object_143DD7770
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

// 0x0000000143DD7770
void sub_0000000143DD7770(Object_143DD7770* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    pArg1->p30 = pArg3;
    pArg1->n28 = nArg2;
    pArg1->p38 = pArg4;
    if (pArg1->n28 != 0)
        pArg1->n08 = 4;
}
