// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1980;
struct Object_142DE1980
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x5D8];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0x8F];
    unsigned char n678;                     // 0x678
};

extern char g_0000000147A87410[];   // 0x0000000147A87410
extern char g_0000000147A87488[];   // 0x0000000147A87488
void sub_0000000142DE0CA0(void*);   // 0x0000000142DE0CA0
void sub_0000000142DE3970(void*);   // 0x0000000142DE3970
void sub_00000001446ADF80(void*);   // 0x00000001446ADF80

// 0x0000000142DE1980
void sub_0000000142DE1980(Object_142DE1980* pArg1)
{
    pArg1->p00 = g_0000000147A87410;
    pArg1->p08 = g_0000000147A87488;
    sub_0000000142DE3970(&pArg1->n678);
    sub_00000001446ADF80(&pArg1->n5E8);
    sub_0000000142DE0CA0(pArg1);
}
