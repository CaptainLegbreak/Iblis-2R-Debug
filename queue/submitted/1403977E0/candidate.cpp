// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_1403977E0
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
};

// 0x00000001403977E0
void* sub_00000001403977E0(Object_1403977E0* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}
