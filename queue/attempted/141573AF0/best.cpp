// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141573AF0;
struct Object_141573AF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000141574E70(void*, void*);   // 0x0000000141574E70

// 0x0000000141573AF0
void* sub_0000000141573AF0(Object_141573AF0* pArg1, void** pArg2, void* pArg3)
{
    pArg1->p00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141574E70(pLocal1, pArg3);
    return pArg1;
}
