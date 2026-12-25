// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C58C0;
struct Object_1442C58C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x60];
    short n70;                              // 0x70
    short n72;                              // 0x72
    unsigned char n74;                      // 0x74
    unsigned char n75;                      // 0x75
    char _unk0x76[0xA];
};

// 0x00000001442C58C0
void sub_00000001442C58C0(Object_1442C58C0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1[nLocal1].n70 = (short)(nArg2 << 1 >> pArg1[nLocal1].n08);
        pArg1[nLocal1].n72 = (short)(nArg3 << 1 >> pArg1[nLocal1].n0C);
        pArg1[nLocal1].n74 = (unsigned char)(nArg4 - pArg1[nLocal1].n08);
        pArg1[nLocal1].n75 = (unsigned char)(nArg5 - pArg1[nLocal1].n0C);
    }
}
