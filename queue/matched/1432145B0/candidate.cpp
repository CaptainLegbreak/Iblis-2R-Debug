// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432145B0;
struct Object_1432145B0_1;
struct Object_1432145B0_2;
struct Object_1432145B0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int n10;                       // 0x10
};
struct Object_1432145B0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_1432145B0
{
    char _unk0x00[0x8];
    Object_1432145B0_2* p08;                // 0x08
};

int sub_000000014320F3C0(void*, void*, int, int);   // 0x000000014320F3C0

// 0x00000001432145B0
int sub_00000001432145B0(Object_1432145B0* pArg1, Object_1432145B0_1* pArg2, unsigned int nArg3, int nArg4)
{
    Object_1432145B0* pLocal1 = pArg1;
    Object_1432145B0_1* pLocal2 = pArg2;
    Object_1432145B0_2* pLocal3 = pArg1->p08;
    if (!pLocal1)
        return 37;
    if (!pLocal2)
        return 36;
    if (!pLocal3)
        return 35;
    if (nArg3 >= pLocal3->n10)
        return 6;
    if (nArg4 & 2)
    {
        if (pLocal3->n08 & 0x2000)
            nArg4 &= -3;
        if (nArg4 & 0x8000)
            nArg4 |= 2;
    }
    if (nArg4 & 0x401)
    {
        nArg4 |= 9;
        if (!(pLocal3->n08 & 0x2000))
            nArg4 |= 2;
    }
    pLocal2->p40 = nArg4 & 2 ? &pArg2->n18 : &pLocal2->n48;
    int nLocal4 = sub_000000014320F3C0(pLocal2, pLocal1, nArg3, nArg4);
    return nLocal4;
}
