// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14321E7F0)(void*);
struct Object_14321E7F0;
struct Object_14321E7F0_1;
struct Object_14321E7F0_2;
struct Object_14321E7F0_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_14321E7F0_1
{
    char _unk0x00[0x90];
    Object_14321E7F0_2* p90;                // 0x90
};
struct Object_14321E7F0
{
    Object_14321E7F0_1* p00;                // 0x00
    char _unk0x08[0x170];
    int n178;                               // 0x178
    char _unk0x17C[0x1D4];
    Fn_14321E7F0 p350;                      // 0x350
};

// 0x000000014321E7F0
void sub_000000014321E7F0(Object_14321E7F0* pArg1, int* pArg2)
{
    if (pArg1->p00->p90->n78 == 35)
    {
        pArg2[0] = pArg1->p350(pArg1);
        return;
    }
    pArg2[0] = pArg1->n178;
}
