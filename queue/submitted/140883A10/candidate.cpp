// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883A10;
struct Object_140883A10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140883A10
void* sub_0000000140883A10(Object_140883A10* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void*)14;
    return pArg1;
}
