// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405395A0;
struct Object_1405395A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};

void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0

// 0x00000001405395A0
void* sub_00000001405395A0(Object_1405395A0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140442DE0(pLocal1, 0, 0);
    pArg1->n18 = 0;
    return pArg1;
}
