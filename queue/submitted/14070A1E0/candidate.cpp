// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1401B5340;
struct Object_14070A1E0;
struct Object_14070A1E0
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
};

int sub_0000000140571070(int);   // 0x0000000140571070
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x000000014070A1E0
int sub_000000014070A1E0(unsigned char nArg1, int nArg2, Object_1401B5340* pArg3, Object_14070A1E0* pArg4, int nArg5, int nArg6)
{
    unsigned int nLocal1 = sub_0000000140571070(sub_0000000140AE7590(nArg1, pArg3, pArg4->n180, nArg5, nArg6));
    nLocal1 = nLocal1 > 5 ? nLocal1 : 5;
    nLocal1 *= 40;
    return (nArg2 + nLocal1 - 1) / nLocal1 * nLocal1 + 1;
}
