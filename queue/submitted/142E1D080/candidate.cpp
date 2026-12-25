// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1D080;
struct Object_142E1D080
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_0000000142DE82C0(void*, void*);   // 0x0000000142DE82C0

// 0x0000000142E1D080
void* sub_0000000142E1D080(Object_142E1D080* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n88;
    sub_0000000142DE82C0(pLocal1, pArg2);
    return pArg2;
}
