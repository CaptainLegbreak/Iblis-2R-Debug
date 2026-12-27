// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533380;
struct Object_143533380_1;
struct Object_143533380_1
{
    char _unk0x00[0x10];
};
struct Object_143533380
{
    unsigned int* p00;                      // 0x00
    Object_143533380_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
};

void sub_0000000143533610(void*, unsigned int);   // 0x0000000143533610
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143533380
void* sub_0000000143533380(Object_143533380* pArg1, int h)
{
    unsigned int node = pArg1->n24;
    if (node == pArg1->n28)
        sub_0000000143533610(pArg1, pArg1->n28 << 1);
    pArg1->p10[(unsigned long long)node] = pArg1->p00[(unsigned long long)(unsigned int)h];
    pArg1->p00[(unsigned long long)(unsigned int)h] = node;
    ++pArg1->n24;
    return &pArg1->p08[(unsigned long long)node];
}
