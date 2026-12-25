// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432013A0;
struct Object_1432013A0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

int sub_0000000143201310(void*, unsigned int);   // 0x0000000143201310

// 0x00000001432013A0
int sub_00000001432013A0(Object_1432013A0* pArg1, int nArg2)
{
    if (nArg2 < 0)
        return 85;
    return sub_0000000143201310(pArg1, pArg1->n0C + nArg2);
}
