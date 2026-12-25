// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B1B6F0;
struct Object_140B1B6F0
{
    char _unk0x00[0x6A];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};

int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20

// 0x0000000140B1B6F0
unsigned char sub_0000000140B1B6F0(unsigned char nArg1, int nArg2, Object_140B1B6F0* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        if (pArg3->an78[nLocal1] <= 0)
            break;
        if (sub_0000000140A40E20(nArg1, nArg2, pArg3->an78[nLocal1]))
            return 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < 7; ++nLocal1)
    {
        if (pArg3->an6A[nLocal1] <= 0)
            return 0;
        if (sub_0000000140A40E20(nArg1, nArg2, pArg3->an6A[nLocal1]))
            return 1;
    }
    return 0;
}
