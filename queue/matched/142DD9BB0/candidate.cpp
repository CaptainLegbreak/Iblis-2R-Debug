// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD9BB0;
struct Object_142DD9BB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x5D8];
    int n5E8;                               // 0x5E8
    char _unk0x5EC[0x24];
    unsigned char n610;                     // 0x610
    unsigned char n611;                     // 0x611
    char _unk0x612[0xE];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x127];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x297];
    int n9E0;                               // 0x9E0
    char _unk0x9E4[0x4];
    unsigned char n9E8;                     // 0x9E8
};

extern char g_0000000147A871A0[];   // 0x0000000147A871A0
extern char g_0000000147A87220[];   // 0x0000000147A87220
void* sub_00000001426777B0(void*);   // 0x00000001426777B0
void* sub_0000000142DD7C80(void*);   // 0x0000000142DD7C80
void* sub_0000000142DDDB40(void*);   // 0x0000000142DDDB40
void* sub_0000000144684680(void*);   // 0x0000000144684680

// 0x0000000142DD9BB0
void* sub_0000000142DD9BB0(Object_142DD9BB0* pArg1)
{
    sub_0000000142DD7C80(pArg1);
    pArg1->p00 = g_0000000147A871A0;
    pArg1->p08 = g_0000000147A87220;
    pArg1->n610 = 0;
    pArg1->n611 = 0;
    sub_0000000144684680(&pArg1->n620);
    sub_0000000142DDDB40(&pArg1->n748);
    pArg1->n9E0 = 0;
    sub_00000001426777B0(&pArg1->n9E8);
    pArg1->n5E8 = 1;
    return pArg1;
}
