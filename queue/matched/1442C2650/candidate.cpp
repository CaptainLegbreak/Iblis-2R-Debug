// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2650;
struct Object_1442C2650_1;
struct Object_1442C2650_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1442C2650
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x4];
    void** p1A8;                            // 0x1A8
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
    char _unk0x1C0[0x10];
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};

// 0x00000001442C2650
void sub_00000001442C2650(Object_1442C2650* pArg1, Object_1442C2650_1* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    pArg1->n1D8 = -(nArg3 << 3 << 3);
    pArg1->n1DC = nArg7 - nArg4 - nArg3 << 3 << 3;
    pArg1->n1D0 = -(nArg5 << 3 << 3);
    pArg1->n1D4 = nArg8 - nArg6 - nArg5 << 3 << 3;
    pArg1->p1B8 = nArg3 != 0 ? pArg1->p1A8[-pArg1->n1A0] : nullptr;
    pArg1->p1B0 = nArg5 > pArg2->n08 ? pArg1->p1A8[-1] : nullptr;
}
