// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129F4F0;
struct Object_14129F4F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x000000014129F4F0
void* sub_000000014129F4F0(Object_14129F4F0* pArg1, void* pArg2, void** pArg3, void** pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->p10 = *pArg4;
    return pArg1;
}
