// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B56ED0;
struct Object_140B56ED0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0xC];
};

int sub_0000000140B56450(unsigned char, void*, void*, int, int);   // 0x0000000140B56450

// 0x0000000140B56ED0
void sub_0000000140B56ED0(unsigned char nArg1, char* pArg2, Object_140B56ED0* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    Object_140B56ED0* pLocal1 = pArg3;
    sub_0000000140B56450(nArg1, &pLocal1[nArg4].n4C, pArg2, nArg6, nArg4);
}
