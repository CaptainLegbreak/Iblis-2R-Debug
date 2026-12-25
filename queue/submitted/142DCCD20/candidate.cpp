// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCCD20;
struct Object_142DCCD20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142DAF3F0(void*, void*, void*);   // 0x0000000142DAF3F0

// 0x0000000142DCCD20
void sub_0000000142DCCD20(Object_142DCCD20* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000142DAF3F0(pArg2, pArg3, &pArg1->n08);
}
