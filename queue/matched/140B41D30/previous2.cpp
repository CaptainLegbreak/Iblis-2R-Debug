// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B41D30;
struct D2DrlgLevelStrc;
struct Object_140B41D30_2;
struct Object_140B41D30_3;
struct Object_140B41D30_4;
struct Object_140B41D30_5;
struct Object_140B41D30_6;
struct Object_140B41D30_6
{
    char _unk0x00[0x28];
};
struct Object_140B41D30_5
{
    char _unk0x00[0x28];
};
struct Object_140B41D30_4
{
    char _unk0x00[0x28];
};
struct Object_140B41D30_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B41D30_2
{
    char _unk0x00[0x10];
    Object_140B41D30_3* p10;                // 0x10
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    Object_140B41D30* p48;                  // 0x48
};
struct Object_140B41D30
{
    char _unk0x00[0x8];
    Object_140B41D30_2* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B41D30_5 at18[1];             // 0x18
    char _unk0x40[0x78];
    Object_140B41D30_4 atB8[1];             // 0xB8
    char _unk0xE0[0x78];
    Object_140B41D30_6 at158[1];            // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};

void Clear(void*);   // 0x0000000140B836D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B41D30
void sub_0000000140B41D30(D2DrlgLevelStrc* pArg1)
{
    Object_140B41D30* pLocal1 = pArg1->p48;
    if (!pLocal1)
        return;
    Object_140B41D30_2* pLocal2 = pLocal1->p08;
    if (!pLocal2)
        return;
    Object_140B41D30_3* pLocal3 = pLocal2->p10;
    if (!pLocal3)
        return;
    int nLocal4 = 0;
    int nLocal5 = 0;
    nLocal4 = pLocal3->n1C;
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        Clear(&pLocal1->atB8[nLocal5]);
        Clear(&pLocal1->at18[nLocal5]);
    }
    nLocal4 = pLocal3->n20;
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        Clear(&pLocal1->at158[nLocal5]);
    }
    Clear(&pLocal1->n1A8);
}
