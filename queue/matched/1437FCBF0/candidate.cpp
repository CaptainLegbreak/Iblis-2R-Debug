// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FCBF0;
struct Object_1437FCBF0_1;
struct Object_1437FCBF0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    void* p28;                              // 0x28
    char _unk0x30[0x18];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    char _unk0x50[0x10];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x18];
    void* p88;                              // 0x88
    char _unk0x90[0x4C0];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x168F];
    int n1BE0;                              // 0x1BE0
    int n1BE4;                              // 0x1BE4
};
struct Object_1437FCBF0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    Object_1437FCBF0_1* p28;                // 0x28
    char _unk0x30[0x1C];
    int n4C;                                // 0x4C
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FCBF0
int sub_00000001437FCBF0(Object_1437FCBF0* pArg1)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FCBF0_1* pLocal1 = pArg1->p28;
    pLocal1->n24 = 0;
    pArg1->n1C = 0;
    pArg1->n0C = 0;
    pArg1->p20 = nullptr;
    if (pLocal1->n10 != 0)
        pArg1->n4C = pLocal1->n10 & 1;
    pLocal1->n08 = 0x3F34;
    pLocal1->n0C = 0;
    pLocal1->n14 = 0;
    pLocal1->n1C = 0x8000;
    pLocal1->p28 = nullptr;
    pLocal1->n48 = 0;
    pLocal1->n4C = 0;
    void* pLocal2 = &pLocal1->n550;
    pLocal1->p88 = pLocal2;
    pLocal1->p68 = pLocal2;
    pLocal1->p60 = pLocal2;
    pLocal1->n1BE0 = 1;
    pLocal1->n1BE4 = -1;
    return 0;
}
