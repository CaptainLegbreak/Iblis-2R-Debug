// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D52CD0;
struct Object_142D52CD0
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
};

// 0x0000000142D52CD0
void* sub_0000000142D52CD0(Object_142D52CD0* pArg1)
{
    return &pArg1->p00[pArg1->n08 - 1];
}
