// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140397860;
struct Object_140397860
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};

// 0x0000000140397860
void* sub_0000000140397860(Object_140397860* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}
