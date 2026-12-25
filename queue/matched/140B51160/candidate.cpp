// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B51160;
struct Object_140B51160_1;
struct Object_140B51160_2;
struct Object_140B51160_3;
struct Object_140B51160_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140B51160_2
{
    Object_140B51160_3** p00;               // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140B51160_2* p18;                // 0x18
};
struct Object_140B51160_1
{
    char _unk0x00[0x8];
    Object_140B51160_2* p08;                // 0x08
};
struct Object_140B51160
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x34];
    Object_140B51160_1* p90;                // 0x90
};

// 0x0000000140B51160
void sub_0000000140B51160(Object_140B51160* pArg1, float fArg2)
{
    if (!(pArg1->n58 & 0x8000000))
        return;
    if (!pArg1->p90)
        return;
    Object_140B51160_2* pLocal1 = pArg1->p90->p08;
    while (pLocal1)
    {
        if (pLocal1->p00[pLocal1->n0C >> 8])
            pLocal1->p00[pLocal1->n0C >> 8]->n18 |= 8;
        pLocal1->n0C = (int)(long long)((float)pLocal1->n10 * fArg2) + pLocal1->n0C;
        pLocal1->n0C %= pLocal1->n08 << 8;
        if (pLocal1->p00[pLocal1->n0C >> 8])
            pLocal1->p00[pLocal1->n0C >> 8]->n18 &= -9;
        pLocal1 = pLocal1->p18;
    }
}
