// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140420460;
struct Object_140420460
{
    short* p00;                             // 0x00
    long long n08;                          // 0x08
};

// 0x0000000140420460
void* sub_0000000140420460(Object_140420460* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}
