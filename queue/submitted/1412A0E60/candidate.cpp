// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A0E60;
struct Object_1412A0E60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

// 0x00000001412A0E60
void* sub_00000001412A0E60(Object_1412A0E60* pArg1, void* pArg2, void** pArg3, int* pArg4, void** pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->n10 = *pArg4;
    pArg1->p18 = *pArg5;
    return pArg1;
}
