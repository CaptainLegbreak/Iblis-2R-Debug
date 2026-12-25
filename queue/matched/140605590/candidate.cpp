// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605590;
#pragma pack(push, 1)
struct Object_140605590
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x2E];
    int n56;                                // 0x56
    int n5A;                                // 0x5A
    int n5E;                                // 0x5E
    int n62;                                // 0x62
    int n66;                                // 0x66
};
#pragma pack(pop)

// 0x0000000140605590
void sub_0000000140605590(Object_140605590* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1->n5A = pArg1->n24;
    pArg1->n5E = nArg2;
    pArg1->n62 = nArg3;
    pArg1->n66 = nArg3 + nArg4;
    pArg1->n56 = 1;
}
