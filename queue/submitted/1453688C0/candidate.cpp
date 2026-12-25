// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1453688C0)(int, void*, void*);
struct Object_1453688C0;
struct Object_1453688C0_1;
struct Object_1453688C0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x20];
    int n44;                                // 0x44
    Fn_1453688C0 p48;                       // 0x48
    void* p50;                              // 0x50
};
struct Object_1453688C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};

// 0x00000001453688C0
void sub_00000001453688C0(Object_1453688C0_1* pArg1, int nArg2, void* pArg3)
{
    Object_1453688C0 tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.p08 = pArg1->p10;
    tLocal1.n10 = pArg1->n20;
    pArg1->p48(nArg2, &tLocal1, pArg1->p50);
    pArg1->n44 |= 2;
    pArg1->p08 = pArg3;
    pArg1->n18 = 8;
}
