// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F08470;
struct Object_143F08470
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0

// 0x0000000143F08470
void sub_0000000143F08470(Object_143F08470* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC0;
    sub_0000000143EE41B0(pLocal1, pArg2);
}
