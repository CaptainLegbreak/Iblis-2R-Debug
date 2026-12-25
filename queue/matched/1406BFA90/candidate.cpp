// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BFA90;
struct Object_1406BFA90
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};

// 0x00000001406BFA90
void* sub_00000001406BFA90(Object_1406BFA90* pArg1)
{
    return &pArg1->p00[pArg1->n08 - 1];
}
