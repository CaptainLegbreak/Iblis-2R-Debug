// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD90C0;
struct Object_142DD90C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x5B0];
    int n5C0;                               // 0x5C0
    char _unk0x5C4[0x24];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0x8F];
    unsigned char n678;                     // 0x678
    char _unk0x679[0x57];
    unsigned char n6D0;                     // 0x6D0
};

extern char g_0000000147A87410[];   // 0x0000000147A87410
extern char g_0000000147A87488[];   // 0x0000000147A87488
void* sub_0000000142DD73E0(void*);   // 0x0000000142DD73E0
void* sub_0000000142DDD680(void*);   // 0x0000000142DDD680
// iblis: differs its result is used here
void* sub_00000001446ADEB0(void*);   // 0x00000001446ADEB0
// iblis: differs its result is used here

// 0x0000000142DD90C0
void* sub_0000000142DD90C0(Object_142DD90C0* pArg1)
{
    sub_0000000142DD73E0(pArg1);
    pArg1->p00 = g_0000000147A87410;
    pArg1->p08 = g_0000000147A87488;
    sub_00000001446ADEB0(&pArg1->n5E8);
    sub_0000000142DDD680(&pArg1->n678);
    pArg1->n6D0 = 0;
    pArg1->n5C0 = 2;
    return pArg1;
}
