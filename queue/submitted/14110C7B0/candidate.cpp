// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110C7B0;
struct Object_14110C7B0_1;
struct Object_14110C7B0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14110C7B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x000000014110C7B0
void* sub_000000014110C7B0(Object_14110C7B0* pArg1, Object_14110C7B0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
