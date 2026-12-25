// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD99F0;
struct Object_142DD99F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x308];
    int n318;                               // 0x318
    char _unk0x31C[0x24];
    unsigned char n340;                     // 0x340
    unsigned char n341;                     // 0x341
    char _unk0x342[0xE];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x127];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x297];
    int n710;                               // 0x710
    char _unk0x714[0x4];
    unsigned char n718;                     // 0x718
};

extern char g_0000000147A87068[];   // 0x0000000147A87068
extern char g_0000000147A870E8[];   // 0x0000000147A870E8
void* sub_00000001426777B0(void*);   // 0x00000001426777B0
void* sub_0000000142DD79A0(void*);   // 0x0000000142DD79A0
void* sub_0000000142DDDB40(void*);   // 0x0000000142DDDB40
void* sub_0000000144684680(void*);   // 0x0000000144684680

// 0x0000000142DD99F0
void* sub_0000000142DD99F0(Object_142DD99F0* pArg1)
{
    sub_0000000142DD79A0(pArg1);
    pArg1->p00 = g_0000000147A87068;
    pArg1->p08 = g_0000000147A870E8;
    pArg1->n340 = 0;
    pArg1->n341 = 0;
    sub_0000000144684680(&pArg1->n350);
    sub_0000000142DDDB40(&pArg1->n478);
    pArg1->n710 = 0;
    sub_00000001426777B0(&pArg1->n718);
    pArg1->n318 = 1;
    return pArg1;
}
