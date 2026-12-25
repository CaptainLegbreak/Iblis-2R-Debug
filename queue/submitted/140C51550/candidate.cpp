// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C51550;
struct Object_140C51550
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000140C31D80(void*, void*, void*, void*);   // 0x0000000140C31D80

// 0x0000000140C51550
void sub_0000000140C51550(Object_140C51550* pArg1, void* pArg2)
{
    sub_0000000140C31D80(pArg1->p00, pArg1->p08, pArg2, pArg1->p10);
}
