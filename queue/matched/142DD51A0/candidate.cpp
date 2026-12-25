// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD51A0;
struct Object_142DD51A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000147A874A8[];   // 0x0000000147A874A8
extern char g_0000000147A87520[];   // 0x0000000147A87520
void* sub_0000000142DD90C0(void*);   // 0x0000000142DD90C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DD51A0
void* sub_0000000142DD51A0(Object_142DD51A0* pArg1)
{
    sub_0000000142DD90C0(pArg1);
    pArg1->p00 = g_0000000147A874A8;
    pArg1->p08 = g_0000000147A87520;
    return pArg1;
}
