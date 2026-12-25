// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142C000;
struct Object_14142C000_1;
struct Object_14142C000_2;
struct Object_14142C000_3;
struct Object_14142C000_4;
struct Object_14142C000_4
{
    char _unk0x00[0x330];
    void* p330;                             // 0x330
};
struct Object_14142C000_3
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    char _unk0x06[0xE];
};
struct Object_14142C000_2
{
    char _unk0x00[0x338];
    void* p338;                             // 0x338
};
struct Object_14142C000_1
{
    char _unk0x00[0x338];
    void* p338;                             // 0x338
};
struct Object_14142C000
{
    char _unk0x00[0x42];
    short n42;                              // 0x42
    char _unk0x44[0xC];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    Object_14142C000_3* p58;                // 0x58
};

void* sub_0000000141004300();   // 0x0000000141004300
void sub_0000000141431720(void*, unsigned short);   // 0x0000000141431720

// 0x000000014142C000
void sub_000000014142C000(Object_14142C000* pArg1)
{
    Object_14142C000* pLocal1 = pArg1;
    if (((Object_14142C000_1*)sub_0000000141004300())->p338)
    {
        short nLocal2 = pLocal1->n42;
        void* pLocal3 = ((Object_14142C000_2*)sub_0000000141004300())->p338;
        sub_0000000141431720(pLocal3, nLocal2);
    }
    for (int nLocal4 = 0; nLocal4 < pLocal1->n50; ++nLocal4)
    {
        if (pLocal1->p58[nLocal4].n04 > 0)
        {
            short nLocal5 = pLocal1->p58[nLocal4].n04;
            sub_0000000141431720(((Object_14142C000_4*)sub_0000000141004300())->p330, nLocal5);
        }
    }
}
