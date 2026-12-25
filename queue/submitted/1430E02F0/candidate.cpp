// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E02F0;
struct Object_1430E02F0
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    int n68;                                // 0x68
};

// 0x00000001430E02F0
void* sub_00000001430E02F0(Object_1430E02F0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p60 = pArg2;
    pArg1->n68 = nArg3;
    return pArg1;
}
