// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3B910;
struct Object_142B3B910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000142B3B910
void* sub_0000000142B3B910(Object_142B3B910* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->p08 = nullptr;
    return pArg1;
}
