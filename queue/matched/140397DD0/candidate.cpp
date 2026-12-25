// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140397DD0;
struct Object_140397DD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140338EB0(void*, void*, void*, void*, void*);   // 0x0000000140338EB0

// 0x0000000140397DD0
void* sub_0000000140397DD0(Object_140397DD0* pArg1, unsigned char nArg2, void* pArg3)
{
    return sub_0000000140338EB0(pArg1->p00, pArg1->p08, &nArg2, pArg3, (void*)1);
}
