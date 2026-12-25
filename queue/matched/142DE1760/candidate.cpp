// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1760;
struct Object_142DE1760
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000147A87C60[];   // 0x0000000147A87C60
extern char g_0000000147A87CD8[];   // 0x0000000147A87CD8
void sub_0000000142DE0AC0(void*);   // 0x0000000142DE0AC0

// 0x0000000142DE1760
void sub_0000000142DE1760(Object_142DE1760* pArg1)
{
    pArg1->p00 = g_0000000147A87C60;
    pArg1->p08 = g_0000000147A87CD8;
    sub_0000000142DE0AC0(pArg1);
}
