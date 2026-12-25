// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D5FF0;
struct Object_1434D5FF0
{
    char _unk0x00[0xE0];
    void* pE0;                              // 0xE0
};

bool sub_00000001419AD720(void*, void*, unsigned char);   // 0x00000001419AD720

// 0x00000001434D5FF0
bool sub_00000001434D5FF0(Object_1434D5FF0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->pE0 = pArg2;
    return sub_00000001419AD720(pArg1, pArg3, nArg4);
}
