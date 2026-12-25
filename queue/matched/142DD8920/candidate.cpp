// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD8920;
struct Object_142DD8920
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x3D8];
    int n3E8;                               // 0x3E8
    char _unk0x3EC[0x24];
    unsigned char n410;                     // 0x410
};

extern char g_0000000147A87C60[];   // 0x0000000147A87C60
extern char g_0000000147A87CD8[];   // 0x0000000147A87CD8
void* sub_0000000142DD7100(void*);   // 0x0000000142DD7100

// 0x0000000142DD8920
void* sub_0000000142DD8920(Object_142DD8920* pArg1)
{
    sub_0000000142DD7100(pArg1);
    pArg1->p00 = g_0000000147A87C60;
    pArg1->p08 = g_0000000147A87CD8;
    pArg1->n410 = 0;
    pArg1->n3E8 = 5;
    return pArg1;
}
