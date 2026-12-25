// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143689240)(void*);
struct Object_143682950;
struct Object_143689240;
struct Object_143689240
{
    char _unk0x00[0x358];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x407];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x278];
    void* ap9E0[1];                         // 0x9E0
    char _unk0x9E8[0x118];
    void* pB00;                             // 0xB00
    void* pB08;                             // 0xB08
    char _unk0xB10[0x10];
    unsigned char nB20;                     // 0xB20
    unsigned char nB21;                     // 0xB21
};

extern Fn_143689240 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0

// 0x0000000143689240
void sub_0000000143689240(Object_143689240* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 80; ++nLocal1)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->ap760[nLocal1]);
            pArg1->ap760[nLocal1] = nullptr;
        } while (0);
    }
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->ap9E0[nLocal2]);
            pArg1->ap9E0[nLocal2] = nullptr;
        } while (0);
    }
    if (pArg1->nB21)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->pB08);
            pArg1->pB08 = nullptr;
        } while (0);
        pArg1->nB21 = 0;
    }
    pArg1->pB08 = nullptr;
    if (pArg1->nB20)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->pB00);
            pArg1->pB00 = nullptr;
        } while (0);
        pArg1->nB20 = 0;
    }
    pArg1->pB00 = nullptr;
    sub_000000014367F7B0((Object_143682950*)(&pArg1->n358));
}
