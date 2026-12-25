// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD9020;
struct Object_142DD9020
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x2F8];
    int n308;                               // 0x308
    char _unk0x30C[0x24];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x8F];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x57];
    unsigned char n418;                     // 0x418
};

extern char g_0000000147A87B30[];   // 0x0000000147A87B30
extern char g_0000000147A87BA8[];   // 0x0000000147A87BA8
void* sub_0000000142DD7270(void*);   // 0x0000000142DD7270
void* sub_0000000142DDD680(void*);   // 0x0000000142DDD680
// iblis: differs its result is used here
void* sub_00000001446ADEB0(void*);   // 0x00000001446ADEB0
// iblis: differs its result is used here

// 0x0000000142DD9020
void* sub_0000000142DD9020(Object_142DD9020* pArg1)
{
    sub_0000000142DD7270(pArg1);
    pArg1->p00 = g_0000000147A87B30;
    pArg1->p08 = g_0000000147A87BA8;
    sub_00000001446ADEB0(&pArg1->n330);
    sub_0000000142DDD680(&pArg1->n3C0);
    pArg1->n418 = 0;
    pArg1->n308 = 2;
    return pArg1;
}
