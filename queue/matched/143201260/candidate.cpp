// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143201260;
struct Object_143201260
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
};

// 0x0000000143201260
void sub_0000000143201260(Object_143201260* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n0C = 0;
    pArg1->p38 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
}
