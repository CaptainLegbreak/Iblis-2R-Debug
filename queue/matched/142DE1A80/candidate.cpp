// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1A80;
struct Object_142DE1A80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x4C8];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x8F];
    unsigned char n568;                     // 0x568
};

extern char g_0000000147A87968[];   // 0x0000000147A87968
extern char g_0000000147A879E0[];   // 0x0000000147A879E0
void sub_0000000142DE0E80(void*);   // 0x0000000142DE0E80
void sub_0000000142DE3970(void*);   // 0x0000000142DE3970
void sub_00000001446ADF80(void*);   // 0x00000001446ADF80

// 0x0000000142DE1A80
void sub_0000000142DE1A80(Object_142DE1A80* pArg1)
{
    pArg1->p00 = g_0000000147A87968;
    pArg1->p08 = g_0000000147A879E0;
    sub_0000000142DE3970(&pArg1->n568);
    sub_00000001446ADF80(&pArg1->n4D8);
    sub_0000000142DE0E80(pArg1);
}
