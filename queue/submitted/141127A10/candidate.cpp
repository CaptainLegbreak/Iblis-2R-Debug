// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141127A10;
struct Object_141127A10
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141101CB0(void*, void*, void*);   // 0x0000000141101CB0

// 0x0000000141127A10
void* sub_0000000141127A10(Object_141127A10* pArg1, void* pArg2)
{
    sub_0000000141101CB0(pArg2, &pArg1->n00, (void*)1);
    return pArg2;
}
