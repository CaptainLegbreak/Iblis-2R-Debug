// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_140590EC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014058ECD0(void*, void*);   // 0x000000014058ECD0

// 0x0000000140590EC0
void sub_0000000140590EC0(Object_140590EC0* pArg1)
{
    if (pArg1->p00)
        sub_000000014058ECD0(pArg1->p08, pArg1->p00);
}
