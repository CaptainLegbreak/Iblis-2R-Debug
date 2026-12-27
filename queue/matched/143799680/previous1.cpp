// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143799680;
struct Object_143799680
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x0000000143799680
void* sub_0000000143799680(Object_143799680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg4;
    return pArg1;
}
