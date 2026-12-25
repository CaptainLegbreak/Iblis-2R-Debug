// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE1A00;
struct Object_142DE1A00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x348];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x8F];
    unsigned char n3E8;                     // 0x3E8
};

extern char g_0000000147A877A0[];   // 0x0000000147A877A0
extern char g_0000000147A87818[];   // 0x0000000147A87818
void sub_0000000142DE0D90(void*);   // 0x0000000142DE0D90
void sub_0000000142DE3970(void*);   // 0x0000000142DE3970
void sub_00000001446ADF80(void*);   // 0x00000001446ADF80

// 0x0000000142DE1A00
void sub_0000000142DE1A00(Object_142DE1A00* pArg1)
{
    pArg1->p00 = g_0000000147A877A0;
    pArg1->p08 = g_0000000147A87818;
    sub_0000000142DE3970(&pArg1->n3E8);
    sub_00000001446ADF80(&pArg1->n358);
    sub_0000000142DE0D90(pArg1);
}
