// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354240;
struct Object_140354240_1;
struct Object_140354240_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140354240
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x0000000140354240
void* sub_0000000140354240(Object_140354240* pArg1, Object_140354240_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
