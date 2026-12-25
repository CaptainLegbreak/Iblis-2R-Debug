// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DD58F0;
struct Object_140DD58F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140DD58F0
void* sub_0000000140DD58F0(Object_140DD58F0* pArg1, void* pArg2, void** pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}
