// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BE0BA0;
struct Object_140BE0BA0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};

void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80

// 0x0000000140BE0BA0
void sub_0000000140BE0BA0(Object_140BE0BA0* pArg1)
{
    sub_0000000140C98F80(*pArg1->p00, *pArg1->p08);
}
