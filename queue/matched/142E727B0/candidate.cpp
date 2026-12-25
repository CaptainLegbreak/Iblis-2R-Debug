// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E727B0;
struct Object_142E727B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern unsigned char g_0000000147A98CA6;   // 0x0000000147A98CA6
void* sub_0000000142E72880(void*, void*, unsigned char);   // 0x0000000142E72880

// 0x0000000142E727B0
void* sub_0000000142E727B0(Object_142E727B0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->p00 = pArg3;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142E72880(pLocal1, pArg2, g_0000000147A98CA6);
    return pArg1;
}
